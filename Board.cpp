#include "Board.h"
#include <iostream>

Board::Board() : grid(8, std::vector<std::unique_ptr<Piece>>(8, nullptr)) {
    setupInitialState();
}

void Board::display() const {
    std::cout << "\n   a b c d e f g h\n";
    std::cout << "  -----------------\n";
    for (int r = 0; r < 8; ++r) {
        std::cout << 8 - r << "| ";
        for (int c = 0; c < 8; ++c) {
            if (grid[r][c]) {
                std::cout << grid[r][c]->getSymbol() << " ";
            } else {
                std::cout << ". ";
            }
        }
        std::cout << "|" << 8 - r << "\n";
    }
    std::cout << "  -----------------\n";
    std::cout << "   a b c d e f g h\n\n";
}

Piece* Board::getPieceAt(Position pos) const {
    if (!isValidPosition(pos)) return nullptr;
    return grid[pos.row][pos.col].get();
}

bool Board::movePiece(Position start, Position end) {
    // Lógica básica de movimento. A validação completa fica na classe Game.
    if (!getPieceAt(start)) return false;

    grid[end.row][end.col] = std::move(grid[start.row][start.col]);
    grid[end.row][end.col]->setPosition(end);
    return true;
}


bool Board::isValidPosition(Position pos) const {
    return pos.row >= 0 && pos.row < 8 && pos.col >= 0 && pos.col < 8;
}

void Board::setupInitialState() {
    // Peças Pretas
    grid[0][0] = std::make_unique<Rook>(Color::BLACK, Position{0, 0});
    grid[0][1] = std::make_unique<Knight>(Color::BLACK, Position{0, 1});
    grid[0][2] = std::make_unique<Bishop>(Color::BLACK, Position{0, 2});
    grid[0][3] = std::make_unique<Queen>(Color::BLACK, Position{0, 3});
    grid[0][4] = std::make_unique<King>(Color::BLACK, Position{0, 4});
    grid[0][5] = std::make_unique<Bishop>(Color::BLACK, Position{0, 5});
    grid[0][6] = std::make_unique<Knight>(Color::BLACK, Position{0, 6});
    grid[0][7] = std::make_unique<Rook>(Color::BLACK, Position{0, 7});
    for (int c = 0; c < 8; ++c) {
        grid[1][c] = std::make_unique<Pawn>(Color::BLACK, Position{1, c});
    }

    // Peças Brancas
    for (int c = 0; c < 8; ++c) {
        grid[6][c] = std::make_unique<Pawn>(Color::WHITE, Position{6, c});
    }
    grid[7][0] = std::make_unique<Rook>(Color::WHITE, Position{7, 0});
    grid[7][1] = std::make_unique<Knight>(Color::WHITE, Position{7, 1});
    grid[7][2] = std::make_unique<Bishop>(Color::WHITE, Position{7, 2});
    grid[7][3] = std::make_unique<Queen>(Color::WHITE, Position{7, 3});
    grid[7][4] = std::make_unique<King>(Color::WHITE, Position{7, 4});
    grid[7][5] = std::make_unique<Bishop>(Color::WHITE, Position{7, 5});
    grid[7][6] = std::make_unique<Knight>(Color::WHITE, Position{7, 6});
    grid[7][7] = std::make_unique<Rook>(Color::WHITE, Position{7, 7});
}
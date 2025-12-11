#include "Rook.h"
#include "../Board.h" // A peça precisa conhecer o tabuleiro para validar movimentos

Rook::Rook(Color color, Position pos) : Piece(color, pos) {}

char Rook::getSymbol() const {
    return (color == Color::WHITE) ? 'R' : 'r';
}

std::vector<Position> Rook::getValidMoves(const Board& board) const {
    std::vector<Position> moves;
    // Lógica para movimentos horizontais e verticais
    int directions[4][2] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

    for (auto& dir : directions) {
        Position nextPos = {position.row + dir[0], position.col + dir[1]};
        while (board.isValidPosition(nextPos)) {
            if (board.getPieceAt(nextPos) == nullptr) {
                moves.push_back(nextPos);
            } else {
                if (board.getPieceAt(nextPos)->getColor() != color) {
                    moves.push_back(nextPos); // Pode capturar
                }
                break; // Bloqueado por outra peça
            }
            nextPos.row += dir[0];
            nextPos.col += dir[1];
        }
    }
    return moves;
}
#include "Queen.h"
#include "../Board.h"

Queen::Queen(Color color, Position pos) : Piece(color, pos) {}

char Queen::getSymbol() const {
    return (color == Color::WHITE) ? 'Q' : 'q';
}

std::vector<Position> Queen::getValidMoves(const Board& board) const {
    std::vector<Position> moves;
    // Combina os movimentos da Torre e do Bispo
    int directions[8][2] = {
        {1, 0}, {-1, 0}, {0, 1}, {0, -1},   // Reto
        {1, 1}, {1, -1}, {-1, 1}, {-1, -1}    // Diagonal
    };

    for (auto& dir : directions) {
        Position nextPos = {position.row + dir[0], position.col + dir[1]};
        while (board.isValidPosition(nextPos)) {
            Piece* target = board.getPieceAt(nextPos);
            if (target == nullptr) {
                moves.push_back(nextPos);
            } else {
                if (target->getColor() != color) {
                    moves.push_back(nextPos);
                }
                break;
            }
            nextPos.row += dir[0];
            nextPos.col += dir[1];
        }
    }
    return moves;
}
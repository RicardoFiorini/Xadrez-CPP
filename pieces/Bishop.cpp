#include "Bishop.h"
#include "../Board.h"

Bishop::Bishop(Color color, Position pos) : Piece(color, pos) {}

char Bishop::getSymbol() const {
    return (color == Color::WHITE) ? 'B' : 'b';
}

std::vector<Position> Bishop::getValidMoves(const Board& board) const {
    std::vector<Position> moves;
    int directions[4][2] = {{1, 1}, {1, -1}, {-1, 1}, {-1, -1}};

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
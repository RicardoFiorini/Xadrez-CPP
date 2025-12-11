#include "Knight.h"
#include "../Board.h"

Knight::Knight(Color color, Position pos) : Piece(color, pos) {}

char Knight::getSymbol() const {
    return (color == Color::WHITE) ? 'N' : 'n';
}

std::vector<Position> Knight::getValidMoves(const Board& board) const {
    std::vector<Position> moves;
    int move_offsets[8][2] = {
        {1, 2}, {1, -2}, {-1, 2}, {-1, -2},
        {2, 1}, {2, -1}, {-2, 1}, {-2, -1}
    };

    for (auto& offset : move_offsets) {
        Position nextPos = {position.row + offset[0], position.col + offset[1]};
        if (board.isValidPosition(nextPos)) {
            Piece* target = board.getPieceAt(nextPos);
            if (target == nullptr || target->getColor() != color) {
                moves.push_back(nextPos);
            }
        }
    }
    return moves;
}
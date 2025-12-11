#include "King.h"
#include "../Board.h"

King::King(Color color, Position pos) : Piece(color, pos) {}

char King::getSymbol() const {
    return (color == Color::WHITE) ? 'K' : 'k';
}

std::vector<Position> King::getValidMoves(const Board& board) const {
    std::vector<Position> moves;
    int move_offsets[8][2] = {
        {1, 0}, {-1, 0}, {0, 1}, {0, -1},
        {1, 1}, {1, -1}, {-1, 1}, {-1, -1}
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
    
    // Lógica de Roque seria adicionada aqui

    return moves;
}
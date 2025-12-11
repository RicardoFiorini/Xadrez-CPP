#ifndef KING_H
#define KING_H

#include "Piece.h"

class King : public Piece {
public:
    King(Color color, Position pos);
    char getSymbol() const override;
    std::vector<Position> getValidMoves(const Board& board) const override;
};

#endif // KING_H
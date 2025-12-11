#ifndef KNIGHT_H
#define KNIGHT_H

#include "Piece.h"

class Knight : public Piece {
public:
    Knight(Color color, Position pos);
    char getSymbol() const override;
    std::vector<Position> getValidMoves(const Board& board) const override;
};

#endif // KNIGHT_H
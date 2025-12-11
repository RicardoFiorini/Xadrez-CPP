#ifndef BISHOP_H
#define BISHOP_H

#include "Piece.h"

class Bishop : public Piece {
public:
    Bishop(Color color, Position pos);
    char getSymbol() const override;
    std::vector<Position> getValidMoves(const Board& board) const override;
};

#endif // BISHOP_H
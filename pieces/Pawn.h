#ifndef PAWN_H
#define PAWN_H

#include "Piece.h"

class Pawn : public Piece {
public:
    Pawn(Color color, Position pos);
    char getSymbol() const override;
    std::vector<Position> getValidMoves(const Board& board) const override;
};

#endif // PAWN_H
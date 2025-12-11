#ifndef QUEEN_H
#define QUEEN_H

#include "Piece.h"

class Queen : public Piece {
public:
    Queen(Color color, Position pos);
    char getSymbol() const override;
    std::vector<Position> getValidMoves(const Board& board) const override;
};

#endif // QUEEN_H
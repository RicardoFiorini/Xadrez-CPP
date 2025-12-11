#ifndef BOARD_H
#define BOARD_H

#include <vector>
#include <memory>
#include "pieces/Piece.h"

// Incluir todas as peças concretas
#include "pieces/Pawn.h"
#include "pieces/Rook.h"
#include "pieces/Knight.h"
#include "pieces/Bishop.h"
#include "pieces/Queen.h"
#include "pieces/King.h"


class Board {
public:
    Board();
    void display() const;
    bool movePiece(Position start, Position end);
    Piece* getPieceAt(Position pos) const;
    bool isValidPosition(Position pos) const;
    
private:
    void setupInitialState();
    std::vector<std::vector<std::unique_ptr<Piece>>> grid;
};

#endif // BOARD_H
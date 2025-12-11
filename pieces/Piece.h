#ifndef PIECE_H
#define PIECE_H

#include <vector>
#include <memory>

// Forward declaration para evitar dependência circular com Board
class Board; 

enum class Color { WHITE, BLACK, NONE };

struct Position {
    int row;
    int col;
};

class Piece {
public:
    Piece(Color color, Position pos);
    virtual ~Piece() = default;

    // Métodos virtuais puros: toda peça DEVE implementar isso
    virtual char getSymbol() const = 0;
    virtual std::vector<Position> getValidMoves(const Board& board) const = 0;

    Color getColor() const;
    Position getPosition() const;
    void setPosition(Position pos);

protected:
    Color color;
    Position position;
};

#endif // PIECE_H
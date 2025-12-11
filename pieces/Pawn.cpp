#include "Pawn.h"
#include "../Board.h"

Pawn::Pawn(Color color, Position pos) : Piece(color, pos) {}

char Pawn::getSymbol() const {
    return (color == Color::WHITE) ? 'P' : 'p';
}

std::vector<Position> Pawn::getValidMoves(const Board& board) const {
    std::vector<Position> moves;
    int direction = (color == Color::WHITE) ? -1 : 1;

    // 1. Mover para frente
    Position one_step = {position.row + direction, position.col};
    if (board.isValidPosition(one_step) && board.getPieceAt(one_step) == nullptr) {
        moves.push_back(one_step);

        // 2. Mover duas casas (primeira jogada)
        bool isStartingRow = (color == Color::WHITE && position.row == 6) || (color == Color::BLACK && position.row == 1);
        if (isStartingRow) {
            Position two_steps = {position.row + 2 * direction, position.col};
            if (board.isValidPosition(two_steps) && board.getPieceAt(two_steps) == nullptr) {
                moves.push_back(two_steps);
            }
        }
    }

    // 3. Captura diagonal
    Position diag_left = {position.row + direction, position.col - 1};
    if (board.isValidPosition(diag_left)) {
        Piece* target = board.getPieceAt(diag_left);
        if (target != nullptr && target->getColor() != color) {
            moves.push_back(diag_left);
        }
    }

    Position diag_right = {position.row + direction, position.col + 1};
    if (board.isValidPosition(diag_right)) {
        Piece* target = board.getPieceAt(diag_right);
        if (target != nullptr && target->getColor() != color) {
            moves.push_back(diag_right);
        }
    }
    
    // Lógica de En Passant e Promoção seriam adicionadas aqui

    return moves;
}
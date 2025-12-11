#ifndef GAME_H
#define GAME_H

#include "Board.h"

class Game {
public:
    Game();
    void run();

private:
    void playTurn();
    bool parseInput(const std::string& input, Position& start, Position& end);
    bool isKingInCheck(Color kingColor);
    
    Board board;
    Color currentPlayer;
    bool isGameOver;
};

#endif // GAME_H
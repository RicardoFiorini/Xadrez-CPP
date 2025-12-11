#include "Game.h"
#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

Game::Game() : currentPlayer(Color::WHITE), isGameOver(false) {}

void Game::run() {
    while (!isGameOver) {
        playTurn();
    }
}

void Game::playTurn() {
    board.display();
    std::cout << "Turno do jogador " << ((currentPlayer == Color::WHITE) ? "Branco" : "Preto") << std::endl;
    
    // Lógica de Xeque
    if (isKingInCheck(currentPlayer)) {
        std::cout << "Atenção! Seu rei está em xeque!" << std::endl;
    }

    Position start, end;
    std::string input;
    bool validMove = false;

    while (!validMove) {
        std::cout << "Digite sua jogada (ex: e2 e4) ou 'sair': ";
        std::getline(std::cin, input);

        if (input == "sair") {
            isGameOver = true;
            return;
        }

        if (!parseInput(input, start, end)) {
            std::cout << "Formato de entrada inválido." << std::endl;
            continue;
        }

        Piece* piece = board.getPieceAt(start);
        if (piece == nullptr || piece->getColor() != currentPlayer) {
            std::cout << "Jogada inválida: Posição inicial vazia ou peça do oponente." << std::endl;
            continue;
        }

        // Validação polimórfica do movimento
        auto validMoves = piece->getValidMoves(board);
        bool isPossibleMove = false;
        for (const auto& move : validMoves) {
            if (move.row == end.row && move.col == end.col) {
                isPossibleMove = true;
                break;
            }
        }

        if (!isPossibleMove) {
            std::cout << "Jogada inválida para esta peça." << std::endl;
            continue;
        }

        // TODO: Adicionar lógica para verificar se o movimento deixa o próprio rei em xeque

        board.movePiece(start, end);
        validMove = true;
    }

    // Trocar jogador
    currentPlayer = (currentPlayer == Color::WHITE) ? Color::BLACK : Color::WHITE;
}

bool Game::parseInput(const std::string& input, Position& start, Position& end) {
    if (input.length() != 5 || input[2] != ' ') return false;
    start.col = input[0] - 'a';
    start.row = 8 - (input[1] - '0');
    end.col = input[3] - 'a';
    end.row = 8 - (input[4] - '0');

    return board.isValidPosition(start) && board.isValidPosition(end);
}

bool Game::isKingInCheck(Color kingColor) {
    // Encontrar a posição do rei
    Position kingPos;
    bool kingFound = false;
    for (int r = 0; r < 8; ++r) {
        for (int c = 0; c < 8; ++c) {
            Piece* p = board.getPieceAt({r, c});
            if (p && p->getSymbol() == ((kingColor == Color::WHITE) ? 'K' : 'k')) {
                kingPos = {r, c};
                kingFound = true;
                break;
            }
        }
        if (kingFound) break;
    }
    if (!kingFound) return false; // Deve ser fim de jogo

    // Verificar se alguma peça inimiga pode atacar o rei
    Color enemyColor = (kingColor == Color::WHITE) ? Color::BLACK : Color::WHITE;
    for (int r = 0; r < 8; ++r) {
        for (int c = 0; c < 8; ++c) {
            Piece* p = board.getPieceAt({r, c});
            if (p && p->getColor() == enemyColor) {
                auto moves = p->getValidMoves(board);
                for (const auto& move : moves) {
                    if (move.row == kingPos.row && move.col == kingPos.col) {
                        return true; // O rei está em xeque
                    }
                }
            }
        }
    }
    return false;
}
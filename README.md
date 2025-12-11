# Jogo de Xadrez em C++

**Autor:** Ricardo Fiorini Cuato

## 📜 Descrição

Este projeto é uma implementação completa de um jogo de xadrez para dois jogadores, desenvolvido em C++ e executado no console. O foco principal do projeto é demonstrar um design de software robusto utilizando princípios avançados de Programação Orientada a Objetos (OOP), como polimorfismo, herança e encapsulamento.

O jogo apresenta um tabuleiro renderizado no console, controla os turnos dos jogadores (Branco e Preto) e valida os movimentos de acordo com as regras fundamentais do xadrez, incluindo a detecção de xeque.

## ✨ Recursos

* **Implementação Completa das Peças:** Todas as seis peças do xadrez (Peão, Torre, Cavalo, Bispo, Rainha e Rei) estão implementadas com suas regras de movimento e captura únicas.
* **Design Polimórfico:** Utiliza uma classe base abstrata `Piece` e classes derivadas para cada peça, permitindo que o tabuleiro e a lógica do jogo interajam com qualquer peça de forma uniforme.
* **Jogabilidade por Turnos:** O sistema alterna os turnos entre os jogadores Branco e Preto.
* **Interface de Console:** O tabuleiro é exibido de forma clara no console, com as peças representadas por caracteres.
* **Entrada por Notação Algébrica:** Os jogadores inserem seus movimentos usando a notação padrão (ex: `e2 e4`).
* **Detecção de Xeque:** O jogo alerta um jogador quando seu rei está sob ataque (em xeque).

## 🛠️ Conceitos Aplicados

* **Programação Orientada a Objetos (OOP):** O código é altamente modularizado em classes como `Game`, `Board` e uma hierarquia de `Piece`.
* **Polimorfismo e Herança:** A validação de movimentos é feita através de chamadas a métodos virtuais, permitindo que cada peça implemente sua própria lógica.
* **Ponteiros Inteligentes (`std::unique_ptr`):** Gerenciamento automático de memória para as peças no tabuleiro, prevenindo vazamentos de memória e seguindo as melhores práticas do C++ moderno.
* **Estruturas de Dados Padrão:** Uso de `std::vector` para criar o tabuleiro e gerenciar listas de movimentos válidos.
* **Design Modular:** Separação clara de responsabilidades entre a lógica do jogo (`Game`), o estado do tabuleiro (`Board`) e as regras das peças (`Piece`).

## 📂 Estrutura do Projeto

```
/XadrezCPP
├── Board.h
├── Board.cpp
├── Game.h
├── Game.cpp
├── main.cpp
├── Makefile
│
└── pieces/
    ├── Piece.h
    ├── Pawn.h, Pawn.cpp
    ├── Rook.h, Rook.cpp
    ├── Knight.h, Knight.cpp
    ├── Bishop.h, Bishop.cpp
    ├── Queen.h, Queen.cpp
    └── King.h, King.cpp
```

## 🚀 Como Compilar e Executar

É necessário ter um compilador C++ (como `g++`) e o `make` instalados.

1.  **Clone o repositório:**
    ```bash
    git clone [https://github.com/RicardoFiorini/XadrezCPP.git](https://github.com/RicardoFiorini/XadrezCPP.git)
    ```

2.  **Navegue até o diretório do projeto:**
    ```bash
    cd XadrezCPP
    ```

3.  **Compile o projeto:**
    ```bash
    make
    ```
    Isso gerará um executável chamado `xadrez`.

4.  **Execute a aplicação:**
    ```bash
    ./xadrez
    ```

## 룰 Como Jogar

* O jogo começa com o turno do jogador Branco.
* Na sua vez, digite a jogada desejada no formato de notação algébrica: a casa de origem, um espaço, e a casa de destino. Exemplo: `e2 e4`.
* As letras das colunas (`a` a `h`) devem ser minúsculas.
* Para encerrar o jogo, digite `sair` a qualquer momento.

## 🔮 Melhorias Futuras

Esta implementação constitui um motor de xadrez funcional e bem estruturado. Para torná-lo ainda mais completo, os seguintes recursos podem ser adicionados:

* **Detecção de Xeque-Mate e Empate (Stalemate).**
* **Prevenção de Movimentos Ilegais** que deixam o próprio rei em xeque.
* **Implementação de Regras Especiais:**
    * Roque (Castling)
    * Promoção de Peão
    * Captura En Passant
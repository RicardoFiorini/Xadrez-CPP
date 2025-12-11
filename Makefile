# Compilador C++
CXX = g++

# Flags de compilação
CXXFLAGS = -std=c++17 -Wall

# Nome do executável
TARGET = xadrez

# Arquivos fonte
SOURCES = main.cpp Game.cpp Board.cpp \
          pieces/Pawn.cpp pieces/Rook.cpp pieces/Knight.cpp \
          pieces/Bishop.cpp pieces/Queen.cpp pieces/King.cpp

# Arquivos objeto
OBJECTS = $(SOURCES:.cpp=.o)

# Regra principal
all: $(TARGET)

# Regra de linkagem
$(TARGET): $(OBJECTS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJECTS)

# Regra de compilação
%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Regra para limpar os arquivos gerados
clean:
	rm -f $(TARGET) $(OBJECTS)

.PHONY: all clean
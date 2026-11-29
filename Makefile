# Makefile de la sucesion de la familia
#   make        compila y deja el ejecutable en bin/mafia
#   make run    compila y ejecuta
#   make clean  borra el ejecutable

CXX = g++
CXXFLAGS = -Wall -Wextra
FUENTES = $(wildcard src/*.cpp)

bin/mafia: $(FUENTES) $(wildcard src/*.h)
	$(CXX) $(CXXFLAGS) $(FUENTES) -o bin/mafia

run: bin/mafia
	./bin/mafia

clean:
	rm -f bin/mafia bin/mafia.exe

.PHONY: run clean

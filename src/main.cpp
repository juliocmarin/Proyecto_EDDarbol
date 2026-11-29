#include <iostream>
#include <fstream>
#include <cstring>
#include "arbol.h"
#include "lector_csv.h"
#include "control_jefe.h"
#include "menu.h"
using namespace std;


int main(int argc, char* argv[]) {
    char ruta[200];

    if (argc > 1) {
        strncpy(ruta, argv[1], 199);
        ruta[199] = '\0';
    } else {
        ifstream prueba("familia.csv");
        if (prueba.is_open()) strcpy(ruta, "familia.csv");
        else strcpy(ruta, "bin/familia.csv");
    }

    Arbol arbol;
    iniciarArbol(arbol);

    if (!cargarCsv(ruta, arbol)) return 1;

    revisarJefe(arbol);   
    ejecutarMenu(arbol, ruta);

    liberarArbol(arbol);
    return 0;
}

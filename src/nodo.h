#ifndef NODO_H
#define NODO_H

#include <cstddef>   // esto se utiliza para null


struct Nodo {
    int id;
    char nombre[40];
    char apellido[40];
    char genero;      
    int edad;
    int idJefe;       
    bool muerto;
    bool preso;
    bool fueJefe;
    bool esJefe;
    Nodo* izq;
    Nodo* der;
    Nodo* padre;
};

#endif

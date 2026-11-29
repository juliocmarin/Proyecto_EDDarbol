#ifndef REGLAS_EXTENDIDAS_H
#define REGLAS_EXTENDIDAS_H

#include "arbol.h"


Nodo* ancestroConDosSucesores(Nodo* base);

Nodo* buscarEntrePresos(Arbol& arbol, Nodo* base);

Nodo* libreMasCercano(Arbol& arbol, Nodo* base);

#endif

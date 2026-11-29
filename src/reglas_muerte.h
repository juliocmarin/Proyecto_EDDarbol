#ifndef REGLAS_MUERTE_H
#define REGLAS_MUERTE_H

#include "nodo.h"


bool esCandidato(Nodo* n);


Nodo* primerLibre(Nodo* raiz, bool incluirRaiz);

Nodo* sucesorBasico(Nodo* base);

#endif
#include "reglas_muerte.h"
#include "arbol.h"

bool esCandidato(Nodo* n) {
    return n != NULL && !n->muerto && !n->preso;
}

Nodo* primerLibre(Nodo* raiz, bool incluirRaiz) {
    if (raiz == NULL) return NULL;
    if (incluirRaiz && esCandidato(raiz)) return raiz;


    Nodo* enIzq = primerLibre(raiz->izq, true);
    if (enIzq != NULL) return enIzq;
    return primerLibre(raiz->der, true);
}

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
Nodo* sucesorBasico(Nodo* base) {
    if (base == NULL) return NULL;

    
    Nodo* elegido = primerLibre(base, false);
    if (elegido != NULL) return elegido;

    Nodo* padre = base->padre;
    if (padre == NULL) return NULL;   
    
    elegido = primerLibre(hermano(base), true);
    if (elegido != NULL) return elegido;

    
    if (padre->padre == NULL) return NULL;
    return primerLibre(hermano(padre), true);
}

#include "reglas_extendidas.h"
#include "reglas_muerte.h"

Nodo* ancestroConDosSucesores(Nodo* base) {
    if (base == NULL) return NULL;

    Nodo* ancestro = base->padre;
    while (ancestro != NULL) {
        if (esCandidato(ancestro->izq) && esCandidato(ancestro->der)) {
            return primerLibre(ancestro, false);
        }
        ancestro = ancestro->padre;
    }
    return NULL;
}

Nodo* probarPresos(Nodo* n, Nodo* base, int d) {
    if (n == NULL) return NULL;

    if (!n->muerto && n->preso && distancia(n, base) == d) {
        Nodo* elegido = sucesorBasico(n);
        if (elegido == NULL) elegido = ancestroConDosSucesores(n);
        if (elegido != NULL) return elegido;
    }

    Nodo* enIzq = probarPresos(n->izq, base, d);
    if (enIzq != NULL) return enIzq;
    return probarPresos(n->der, base, d);
}

Nodo* libreADistancia(Nodo* n, Nodo* base, int d) {
    if (n == NULL) return NULL;
    if (esCandidato(n) && distancia(n, base) == d) return n;

    Nodo* enIzq = libreADistancia(n->izq, base, d);
    if (enIzq != NULL) return enIzq;
    return libreADistancia(n->der, base, d);
}

Nodo* buscarEntrePresos(Arbol& arbol, Nodo* base) {
    if (base == NULL) return NULL;
    
    for (int d = 1; d <= arbol.cantidad; d++) {
        Nodo* elegido = probarPresos(arbol.raiz, base, d);
        if (elegido != NULL) return elegido;
    }
    return NULL;
}

Nodo* libreMasCercano(Arbol& arbol, Nodo* base) {
    if (base == NULL) return NULL;
    for (int d = 1; d <= arbol.cantidad; d++) {
        Nodo* elegido = libreADistancia(arbol.raiz, base, d);
        if (elegido != NULL) return elegido;
    }
    return NULL;
}

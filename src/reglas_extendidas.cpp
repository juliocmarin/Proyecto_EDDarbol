#include "reglas_extendidas.h"
#include "reglas_muerte.h"

Nodo* ancestroConDosSucesores(Nodo* base) {
    if (base == NULL) return NULL;

    // se empieza desde el padre o sea los ancestros mas bajos ya los cubrio
    // sucesorBasico asi que aqui no tenemos riesgos de eligir algo mal (recordatorio)
    Nodo* ancestro = base->padre;
    while (ancestro != NULL) {
        if (esCandidato(ancestro->izq) && esCandidato(ancestro->der)) {
            return primerLibre(ancestro, false);
        }
        ancestro = ancestro->padre;
    }
    return NULL;
}
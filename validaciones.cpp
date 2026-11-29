#include <cstring>
#include <cctype>
#include "validaciones.h"

void quitarEspacios(char* texto) {
    int inicio = 0;
    while (texto[inicio] != '\0' && isspace((unsigned char)texto[inicio])) inicio++;

    int fin = strlen(texto);
    while (fin > inicio && isspace((unsigned char)texto[fin - 1])) fin--;

    int j = 0;
    for (int i = inicio; i < fin; i++) {
        texto[j] = texto[i];
        j++;
    }
    texto[j] = '\0';
}

bool esNumero(const char* texto) {
    int largo = strlen(texto);
    if (largo == 0 || largo > 9) return false;
    for (int i = 0; i < largo; i++) {
        if (!isdigit((unsigned char)texto[i])) return false;
    }
    return true;
}

bool esGenero(const char* texto) {
    if (strlen(texto) != 1) return false;
    char c = toupper((unsigned char)texto[0]);
    return c == 'H' || c == 'M';
}

bool esBandera(const char* texto) {
    return strcmp(texto, "0") == 0 || strcmp(texto, "1") == 0;
}

bool edadValida(int edad) {
    return edad >= 0 && edad <= 120;
}

bool textoValido(const char* texto) {
    if (strlen(texto) == 0) return false;
    if (strchr(texto, ',') != NULL) return false;
    return true;
}

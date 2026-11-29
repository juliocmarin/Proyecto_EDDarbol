#include <iostream>
#include "menu.h"
#include "entrada.h"
#include "editor.h"
#include "escritor_csv.h"
#include "linea_sucesion.h"
#include "control_jefe.h"
using namespace std;

void mostrarOpciones() {
    cout << endl;
    cout << "==============================================" << endl;
    cout << "   FAMILIA - CONTROL DE SUCESION" << endl;
    cout << "==============================================" << endl;
    cout << " 1. Mostrar arbol de la familia" << endl;
    cout << " 2. Mostrar linea de sucesion" << endl;
    cout << " 3. Registrar muerte de un miembro" << endl;
    cout << " 4. Editar datos de un miembro" << endl;
    cout << " 5. Revisar jefe actual (edad, prision, muerte)" << endl;
    cout << " 6. Guardar cambios en el csv" << endl;
    cout << " 0. Salir" << endl;
    cout << "----------------------------------------------" << endl;
}

void registrarMuerte(Arbol& arbol, bool& hayCambios) {
    int id = leerEntero("ID del miembro fallecido (0 para cancelar): ", 0, 999999999);
    if (id == 0) return;

    Nodo* m = buscarPorId(arbol, id);
    if (m == NULL) {
        cout << "No existe un miembro con id " << id << "." << endl;
        return;
    }
    if (m->muerto) {
        cout << m->nombre << " " << m->apellido << " ya estaba registrado como muerto." << endl;
        return;
    }

    m->muerto = true;
    hayCambios = true;
    cout << m->nombre << " " << m->apellido << " fue registrado como muerto." << endl;
    revisarJefe(arbol);   // si era el jefe, aqui se asigna el nuevo
}

void guardar(Arbol& arbol, const char* rutaCsv, bool& hayCambios) {
    if (guardarCsv(rutaCsv, arbol)) {
        cout << "Cambios guardados en " << rutaCsv << endl;
        hayCambios = false;
    } else {
        cout << "No se pudo escribir en " << rutaCsv << endl;
    }
}

void ejecutarMenu(Arbol& arbol, const char* rutaCsv) {
    bool hayCambios = false;
    int opcion;

    do {
        mostrarOpciones();
        opcion = leerEntero("Opcion: ", 0, 6);

        if (opcion == 1) {
            cout << endl;
            mostrarArbol(arbol);
        } else if (opcion == 2) {
            mostrarLineaSucesion(arbol);
        } else if (opcion == 3) {
            registrarMuerte(arbol, hayCambios);
        } else if (opcion == 4) {
            if (editarMiembro(arbol)) {
                hayCambios = true;
                revisarJefe(arbol);   
            }
        } else if (opcion == 5) {
            revisarJefe(arbol);
            cout << "Revision terminada." << endl;
        } else if (opcion == 6) {
            guardar(arbol, rutaCsv, hayCambios);
        }
    } while (opcion != 0);

    if (hayCambios && confirmar("Hay cambios sin guardar. Guardar antes de salir?")) {
        guardar(arbol, rutaCsv, hayCambios);
    }
    cout << "Hasta luego." << endl;
}

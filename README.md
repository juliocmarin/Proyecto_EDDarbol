Proyecto EDDarbol — Simulador de Sucesión Familiar
Este proyecto en C++ modela la jerarquía y las reglas de sucesión de una familia/organización usando un árbol binario (Arbol y Nodo), donde cada miembro tiene datos personales, estado de jefatura y condiciones que determinan quién asume el liderazgo.
¿Qué hace cada módulo?
- Estructura del árbol (arbol.h, arbol.cpp)
  - Crea, inicializa y libera la memoria dinámica del árbol (crearNodo, iniciarArbol, liberarArbol).
  - Inserta miembros validando que no se repita el id, que haya una sola raíz (idJefe == 0) y que cada jefe tenga máximo dos sucesores (izq y der).
  - Busca miembros por ID o al jefe actual, cuenta jefes, imprime el árbol indentado por niveles (mostrarArbol) y calcula relaciones como hermano, profundidad y distancia entre dos nodos.
- Reglas básicas de sucesión por muerte (reglas_muerte.h, reglas_muerte.cpp)
  - Define esCandidato (vivo y no preso) y primerLibre para recorrer un subárbol en preorden buscando el primer sucesor disponible.
  - Implementa sucesorBasico con las reglas 1 a 4 cuando muere un jefe: busca en su propio subárbol, luego en su hermano sucesor (incluyendo al mismo hermano si está libre) y finalmente en el hermano sucesor del padre.
- Reglas extendidas de sucesión (reglas_extendidas.h)
  - Declara las funciones para casos más complejos: subir hasta un ancestro con dos sucesores libres (ancestroConDosSucesores), evaluar reglas partiendo de presos vivos cercanos (buscarEntrePresos) y buscar el candidato libre más cercano de toda la familia (libreMasCercano).
- Control y revisión de jefatura (control_jefe.h, control_jefe.cpp)
  - Coordina la elección del nuevo jefe (elegirNuevoJefe) y actualiza los estados esJefe y fueJefe (traspasarJefatura).
  - Ejecuta revisarJefe en bucle (con límite de seguridad) para verificar si falta jefe, si el actual murió, o si superó los 70 años o está preso (cediendo el puesto a un sucesor libre de su árbol si es posible).
- Edición de miembros (editor.cpp)
  - Muestra los datos actuales de un miembro (mostrarDatos) y permite modificar campos mediante un menú interactivo (editarMiembro).
  - Garantiza con volverUnicoJefe que solo exista un jefe activo a la vez, pasando al anterior a ex jefe.
- Validaciones de entrada (validaciones.h, validaciones.cpp)
  - Limpia espacios al inicio y final (quitarEspacios) y valida números de hasta 9 dígitos (esNumero), género H/M (esGenero), banderas 0/1 (esBandera), edades entre 0 y 120 (edadValida) y textos no vacíos sin comas para no dañar formatos CSV (textoValido).
Compilación y uso
Para compilar los archivos fuente en C++ desde terminal (ajustando si incluyes main.cpp o el resto de módulos del proyecto en src):
Bash
g++ -std=c++17 -Wall -Wextra src/*.cpp -o eddarbol
./eddarbol

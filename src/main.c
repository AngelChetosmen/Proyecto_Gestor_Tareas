//main.c , el archivo principal del gestor de tareas
// Este archivo contiene la lógica principal para interactuar con el usuario y gestionar las tareas

#include <stdio.h>
#include <string.h>
#include "tareas.h"

int main() {
    Tarea tareas[MAX_TAREAS];
    int total = 0;
    cargar_tareas(tareas, &total);

    int opcion;
    do {
        printf("\tGestor de Tareas\n");
        printf("\t===========================");
        printf("\n\t1. Agregar tarea\n\t2. Eliminar tarea\n\t3. Listar tareas\n\t0. Salir\n> ");
        printf("\t============================");
        printf("\n\nSeleccione una opcion: ");
        scanf("%d", &opcion);
        getchar(); // Limpiar buffer

        if (opcion == 1) {
            char desc[MAX_DESC];
            printf("Descripcion: ");
            fgets(desc, MAX_DESC, stdin);
            desc[strcspn(desc, "\n")] = 0; // Eliminar salto de línea
            agregar_tarea(tareas, &total, desc);
        } else if (opcion == 2) {
            printf("Posicion a eliminar: ");
            int pos;
            scanf("%d", &pos);
            eliminar_tarea(tareas, &total, pos);
        } else if (opcion == 3) {
            for (int i = 0; i < total; i++) {
                printf("%d. %s [%s]\n", i, tareas[i].descripcion, 
                      tareas[i].completada ? "✓" : " ");
            }
        }
    } while (opcion != 0);

    guardar_tareas(tareas, total);
    return 0;
}
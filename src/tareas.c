//Tareas.c, un archivo que contiene las funciones para gestionar tareas
// Este archivo implementa las funciones para agregar, eliminar, guardar y cargar tareas

#include <stdio.h>
#include <string.h>
#include <stdlib.h>  
#include "tareas.h"

void agregar_tarea(Tarea tareas[], int *total, const char *desc) {
    if (*total >= MAX_TAREAS) {
        fprintf(stderr, "Error: Se alcanzó el máximo de tareas (%d)\n", MAX_TAREAS);
        return;
    }
    strncpy(tareas[*total].descripcion, desc, MAX_DESC-1);
    tareas[*total].descripcion[MAX_DESC-1] = '\0';
    tareas[*total].completada = 0;
    (*total)++;
}

void eliminar_tarea(Tarea tareas[], int *total, int pos) {
    if (pos < 0 || pos >= *total) {
        fprintf(stderr, "Error: Posición inválida\n");
        return;
    }
    
    for (int i = pos; i < *total-1; i++) {
        tareas[i] = tareas[i+1];
    }
    (*total)--; // Reducir el total de tareas
}

void guardar_tareas(Tarea tareas[], int total) {
    // Crear directorio si no existe (compatible Windows/Linux)
    #ifdef _WIN32
    system("if not exist data mkdir data"); //#ifdef es para Windows, esta línea crea el directorio data si no existe
    #else // Para sistemas Unix/Linux
    system("mkdir -p data"); // crea el directorio data si no existe
    #endif

    FILE *f = fopen(ARCHIVO_TAREAS, "w");
    if (!f) {
        perror("Error al abrir archivo para escritura");
        return;
    }
    
    for (int i = 0; i < total; i++) {
        if (fprintf(f, "%s,%d\n", tareas[i].descripcion, tareas[i].completada) < 0) {
            perror("Error al escribir tarea");
            break;
        }
    }
    
    if (fclose(f) != 0) {
        perror("Error al cerrar archivo");
    }
}

void cargar_tareas(Tarea tareas[], int *total) {
    FILE *f = fopen(ARCHIVO_TAREAS, "r");
    if (!f) {
        // No es error si el archivo no existe aún
        if (errno != ENOENT) {
            perror("Error al abrir archivo para lectura");
        }
        return;
    }
    
    while (*total < MAX_TAREAS && 
           fscanf(f, "%99[^,],%d\n", tareas[*total].descripcion, &tareas[*total].completada) == 2) {
        (*total)++;
    }
    
    if (ferror(f)) {
        perror("Error al leer tareas");
    }
    
    fclose(f);
}
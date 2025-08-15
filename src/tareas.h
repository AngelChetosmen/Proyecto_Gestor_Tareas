#ifndef TAREAS_H
#define TAREAS_H

#define MAX_TAREAS 100 //Numero máximo de tareas
#define MAX_DESC 100 //Longitud máxima de la descripción de una tarea
#define ARCHIVO_TAREAS "../data/tareas.txt" //Archivo donde se guardan las tareas

typedef struct {// Estructura para representar una tarea
    char descripcion[MAX_DESC];
    int completada;
} Tarea;

// Prototipos de funciones
void agregar_tarea(Tarea tareas[], int *total, const char *desc);
void eliminar_tarea(Tarea tareas[], int *total, int pos);
void guardar_tareas(Tarea tareas[], int total);
void cargar_tareas(Tarea tareas[], int *total);

#endif 
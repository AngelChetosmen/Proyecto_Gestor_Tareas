//test_tareas.c , un archivo de prueba para el gestor de tareas
// Este archivo contiene pruebas unitarias para las funciones del gestor de tareas
#include "../unity/unity.h"
#include "../src/tareas.h"

// Prototipos de las funciones a probar
void setUp(void) {}
void tearDown(void) {}

void test_agregar_tarea(void) {
    Tarea tareas[MAX_TAREAS];
    int total = 0;
    agregar_tarea(tareas, &total, "Prueba");
    TEST_ASSERT_EQUAL(1, total);
    TEST_ASSERT_EQUAL_STRING("Prueba", tareas[0].descripcion);
}

void test_eliminar_tarea(void) {
    Tarea tareas[MAX_TAREAS] = {{"T1", 0}, {"T2", 0}};
    int total = 2;
    eliminar_tarea(tareas, &total, 0);
    TEST_ASSERT_EQUAL(1, total);
    TEST_ASSERT_EQUAL_STRING("T2", tareas[0].descripcion);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_agregar_tarea);
    RUN_TEST(test_eliminar_tarea);
    return UNITY_END();
}

/*Comandos para compilar el proyecto:
 * Compilar:  
 * PS D:\...> gcc src/tareas.c src/main.c -o bin/gestor_tareas -Isrc
 * Ejecutar pruebas unitarias:
 * PS D:\...> ./bin/gestor_tareas
*/
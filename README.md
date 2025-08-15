# Gestor de Tareas en C con Pruebas Unitarias

[![License: MIT](https://img.shields.io/badge/License-MIT-yellow.svg)](https://opensource.org/licenses/MIT)
[![License: EUVA]](https://github.com/AngelChetosmen/Licencia_y_Politicas_Generales_EUVA)
![C](https://img.shields.io/badge/C-Programming-blue.svg)
![CMake](https://img.shields.io/badge/Build-CMake-brightgreen.svg)

>[!NOTE]
> **Autor**: AngelChetosmen  
> **Versión**: 2.0.0  
> **Última actualización**: Agosto 2025  
> **Licencia**: EUVA -> Consultar el repsoitorio de la Licencia

## 🚀 Características Principales
- ✅ Gestión completa de tareas (CRUD)
- 📁 Persistencia en archivo `data/tareas.txt`
- 🧪 100% cobertura con pruebas unitarias

## 🏗 Estructura del Proyecto
```bash
Proyecto_Gestor_Tareas/
├── data/               # Datos persistentes (ignorado en Git)
├── src/                # Código fuente
│   ├── tareas.h        # Interfaz
│   ├── tareas.c        # Implementación
│   └── main.c          # Programa principal
├── tests/              # Pruebas unitarias
│   └── test_tareas.c
├── unity/              # Framework de pruebas
│   ├── unity.h
│   └── unity.c
└── README.md           # Este archivo

>[!IMPORTANT]
> **Nota**: Los Componentes de Unity y CMakeLists.txt no se incluyeron en el repositorio. Debido a que son archivos de configuración y no código fuente, se recomienda descargarlos desde el repositorio oficial de Unity y CMake.

# Ejecucion del proyecto
## Programa principal
./build/gestor_tareas

## Pruebas unitarias
./build/test_tareas

### 🔍 **Detalles clave**:
1. **.gitignore**: Excluye todos los binarios y archivos generados
2. **README.md**:
   - Badges dinámicos para licencia y tecnologías
   - Estructura de proyecto clara
   - Comandos listos para copiar/pegar
   - Sección de pruebas destacada
3. **Persistencia**: Explicación clara del formato de datos
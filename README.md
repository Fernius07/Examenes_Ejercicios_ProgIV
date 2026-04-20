# 📚 Exámenes y Ejercicios - Programación IV (C)

![C](https://img.shields.io/badge/Language-C-00599C?style=for-the-badge&logo=c&logoColor=white)
![IDE](https://img.shields.io/badge/IDE-Eclipse-2C2255?style=for-the-badge&logo=eclipse-ide&logoColor=white)
![Status](https://img.shields.io/badge/Status-Completed-success?style=for-the-badge)

Este repositorio contiene una colección completa de ejercicios y exámenes resueltos en lenguaje **C**, desarrollados originalmente en el entorno **Eclipse CDT**. El contenido abarca desde los fundamentos básicos hasta conceptos avanzados como gestión de memoria dinámica, persistencia en ficheros y bases de datos.

---

## 📂 Estructura del Repositorio

El contenido está organizado por niveles de dificultad y temáticas específicas:

### 🛠️ Conceptos Fundamentales
| Carpeta | Descripción |
| :--- | :--- |
| `Ej01-Ej03` | Hola Mundo, modularización y estructuras de control. |
| `Ej11, Ej15-Ej18` | Trabajo con Arrays (unidimensionales y multidimensionales) y uso de `scanf`. |
| `Ej13_Cadenas` | Manipulación de strings y librerías de caracteres. |

### 🧠 Memoria y Datos Avanzados
| Carpeta | Descripción |
| :--- | :--- |
| `Ej04-06_Estructuras` | Definición y uso de `struct`. |
| `Ej07-09_Punteros` | Dominio de punteros y paso por referencia. |
| `Ej10_Gestion_memoria` | Reserva dinámica de memoria (`malloc`, `free`, `realloc`). |

### 💾 Persistencia y Sistemas
| Carpeta | Descripción |
| :--- | :--- |
| `Ej19_Ficheros_TXT` | Lectura y escritura de archivos de texto plano. |
| `Ej20_Ficheros_BIN` | Manejo de archivos binarios y estructuras de datos persistentes. |
| `Ej21_Sqlite_futbol` | Integración de bases de datos relacionales usando **SQLite3**. |
| `Ej14_Argumentos` | Manejo de parámetros desde la línea de comandos (`argc`, `argv`). |

### 📝 Exámenes Resueltos
Repositorio de exámenes de años anteriores con soluciones implementadas:
* **Examen 2014:** Geometría y puntos (estructuras complejas).
* **Examen 2017:** Gestión de censos y personas (ficheros de texto).
* **Examen 2020:** Simulación de carrito de la compra (memoria dinámica).
* **Examen 2021:** Sistema de gestión de vacunación (lógica de negocio).

---

## 🚀 Cómo usar este repositorio

### Requisitos previos
* **GCC Compiler:** Necesitas un compilador de C instalado (MinGW en Windows o GCC en Linux/macOS).
* **Eclipse IDE for C/C++ Developers:** Recomendado para mantener la configuración de los proyectos.

### Importar en Eclipse
1.  Clona el repositorio: `git clone https://github.com/Fernius07/Examenes_Ejercicios_ProgIV.git`
2.  Abre Eclipse.
3.  Ve a `File` -> `Import...` -> `General` -> `Existing Projects into Workspace`.
4.  Selecciona la carpeta raíz del repositorio.
5.  Marca los proyectos que desees estudiar y haz clic en `Finish`.

### Compilación Manual (Terminal)
Si prefieres no usar Eclipse, puedes compilar cualquier ejercicio desde la terminal:
```bash
gcc main.c -o programa
./programa
```
*Nota: Para los proyectos con SQLite, recuerda enlazar la librería con `-lsqlite3`.*

---

## 🛠️ Tecnologías utilizadas
* **Lenguaje:** C (Estándar C99/C11)
* **Base de datos:** SQLite3
* **Entorno:** Eclipse IDE (CDT)
* **Compilador:** MinGW / GCC

---
⭐ *Si este material te ha servido para estudiar, ¡no dudes en darle una estrella al repositorio!*

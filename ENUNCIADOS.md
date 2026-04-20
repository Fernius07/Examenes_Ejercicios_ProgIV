# 📝 Enunciados y Detalles de los Ejercicios - Programación IV (C)

Este documento detalla exhaustivamente los objetivos técnicos, las estructuras de datos y los módulos desarrollados en cada ejercicio y examen de este repositorio.

---

## 🟢 Bloque 1: Fundamentos, Modularización y Control

### Ej01: Hola Mundo (`Ej01_HolaMundo`)
- **Objetivo:** Configuración inicial del entorno y compilación manual.
- **Implementación:** Creación de un proyecto básico que incluye `<stdio.h>` e imprime por consola. Compilación mediante línea de comandos usando `gcc main.c -o salida`.

### Ej02: Modularización (`Ej02_Modulos`)
- **Objetivo:** Comprender la separación de código en múltiples ficheros.
- **Implementación:** Creación de un módulo personalizado `operaciones` con su archivo de cabecera (`operaciones.h`) y su implementación (`operaciones.c`), el cual es invocado desde el `main.c`.

### Ej03: Estructuras de Control (`Ej03a_Control`, `Ej03b_Control`)
- **Objetivo:** Dominio del flujo de ejecución y bucles.
- **Implementación:** Uso intensivo de `if/else`, `for` y `while`. La versión `03b` incluye un módulo específico `caracteres.h/c` para modularizar la lógica de evaluación.

---

## 🔵 Bloque 2: Tipos Complejos, Punteros y Memoria

### Ej04 al Ej06: Estructuras (`Ej04-06_Estructuras`)
- **Objetivo:** Agrupación de datos mediante la palabra reservada `struct`.
- **Implementación:** Se desarrolla un módulo matemático `ComplexNumber.h/c` para representar y operar con números complejos.

### Ej07 al Ej09: Punteros y Paso por Referencia (`Ej07_Estructuras_y_Punteros`, `Ej08_Punteros`, `Ej09_Punteros`)
- **Objetivo:** Manipulación directa de direcciones de memoria para optimizar el rendimiento y permitir la modificación de variables en funciones.
- **Implementación:** Aplicación de punteros sobre tipos básicos y sobre la estructura `ComplexNumber`, pasando las direcciones de memoria a las funciones de cálculo.

### Ej10: Gestión Dinámica de Memoria (`Ej10_Gestion_memoria`)
- **Objetivo:** Control del "Heap" y prevención de fugas de memoria (Memory Leaks).
- **Implementación:** Reserva de memoria en tiempo de ejecución para variables dinámicas usando `malloc` y `calloc`. Liberación obligatoria usando `free` y reasignación de tamaños con `realloc` utilizando el módulo de números complejos.

---

## 🟡 Bloque 3: Arrays, Strings y Consola

### Arrays Estáticos e Interacción (`Ej11`, `Ej12`, `Ej15`)
- **Objetivo:** Manipulación de bloques de memoria contiguos y captura de datos de entrada.
- **Implementación:** - Iteración y ordenación de vectores unidimensionales.
  - Repaso de algoritmos básicos (`Ej12_Repaso`).
  - Uso seguro y formateado de la función `scanf` para leer datos del usuario por teclado (`Ej15a` y `Ej15b`).

### Arrays Multidimensionales (`Ej16`, `Ej17`, `Ej18`)
- **Objetivo:** Representación de matrices y tablas de datos.
- **Implementación:** Creación, recorrido y operaciones (sumas, transposiciones, etc.) con arrays 2D y 3D utilizando bucles anidados.

### Cadenas de Caracteres (`Ej13_Cadenas_caracteres`)
- **Objetivo:** Comprensión profunda de cómo C maneja los textos (arrays de caracteres terminados en `\0`).
- **Implementación:** Desarrollo de un módulo propio `strings.h/c` para implementar funciones de copia, medición y comparación de cadenas sin depender de la librería estándar `<string.h>`.

### Argumentos del Programa (`Ej14_Argumentos_programa`)
- **Objetivo:** Paso de parámetros previos a la ejecución.
- **Implementación:** Captura de datos del sistema operativo a través de `int argc` y `char *argv[]` en la firma de la función `main`.

---

## 🔴 Bloque 4: Persistencia y Bases de Datos

### Ficheros de Texto Plano (`Ej19_Ficheros_TXT`)
- **Objetivo:** Almacenamiento legible de la información.
- **Implementación:** Dividido en dos subproyectos:
  - **Write:** Generación e inyección de datos (`fprintf`) en el archivo `prueba.txt`.
  - **Read:** Apertura en modo lectura y extracción de texto parseado (`fscanf`).

### Ficheros Binarios (`Ej20_Ficheros_BIN`)
- **Objetivo:** Almacenamiento eficiente e íntegro de estructuras en memoria.
- **Implementación:** Uso del módulo `point.h/c` que define un struct `Point` (coordenadas float X, Y). 
  - Un programa escribe un array de puntos en memoria directamente a un archivo binario `salida.dat` usando `fwrite`.
  - Otro programa reconstruye las estructuras leyendo el fichero con `fread`.

### Bases de Datos con SQLite (`Ej21_Sqlite_futbol`)
- **Objetivo:** Persistencia avanzada mediante bases de datos relacionales.
- **Implementación:** - Uso de la librería embebida `sqlite3.h/c`.
  - Conexión al archivo de base de datos `futbol.sqlite`.
  - Inserción y consulta (mediante lenguaje SQL) en las tablas `campeonatos` (id, nombre) y `equipos` (id, nombre, id_campeonato).

---

## 🎓 Casos Prácticos: Exámenes de Laboratorio

Exámenes reales resueltos que combinan todos los conocimientos adquiridos, aplicando principios de Clean Code y modularidad.

### 📝 Examen 2014 (Geometría)
- **Dominio:** Punteros, memoria dinámica y estructuras anidadas.
- **Estructura:** Modelado matemático mediante los módulos `punto.h/c` (coordenadas básicas) y `poligono.h/c` (figuras compuestas por arrays de puntos gestionados dinámicamente).

### 📝 Examen 2017 (Censos Municipales)
- **Dominio:** Procesamiento de ficheros de texto y búsqueda.
- **Estructura:** Lectura masiva de datos estructurados para poblarlos en memoria. Uso de los módulos `persona.h/c` y `censo.h/c`. Finaliza con la generación de un fichero de salida `informe.txt` con los resultados procesados.

### 📝 Examen 2020 (Comercio Electrónico)
- **Dominio:** Memoria dinámica avanzada y parseo de ficheros.
- **Estructura:** Módulos `producto.h/c` y `carrito.h/c`. El programa lee un catálogo desde `productos.txt` y gestiona en el "Heap" una colección dinámica de artículos que el usuario "compra", gestionando reservas y liberaciones en cada paso.

### 📝 Examen 2021 (Gestión Sanitaria COVID)
- **Dominio:** Lógica de negocio compleja, validaciones y registro de logs.
- **Estructura:** Módulos `vacuna.h/c` y `grupoVacunacion.h/c`. Implementación de reglas restrictivas (fechas, edades, dosis permitidas). Las incidencias o fallos de validación del proceso se registran con formato *append* en un fichero externo `errores.txt`.

---
*Documento generado para facilitar la navegación y comprensión de los módulos del repositorio.*

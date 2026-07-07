# Reimplementación de comandos Unix en C

Proyecto de la asignatura de Sistemas Operativos consistente en la reimplementación en C de tres utilidades básicas de Unix (`ls`, `wc`) y una herramienta propia (`ishere`) para comprobar la existencia de un archivo dentro de un directorio, utilizando llamadas al sistema de bajo nivel.

## Contenido del repositorio

| Archivo | Descripción |
|---|---|
| `myls.c` | Reimplementación del comando `ls`. Lista el contenido de un directorio. |
| `mywc.c` | Reimplementación del comando `wc`. Cuenta líneas, palabras y caracteres de un archivo. |
| `myishere.c` | Herramienta propia que comprueba si un archivo determinado se encuentra dentro de un directorio dado. |
| `Makefile` | Automatiza la compilación de los tres programas. |
| `autores.txt` | NIA y nombre de los autores del proyecto. |

## Descripción de los programas

### myls

Uso: `./myls [directorio]`

- Si no se indica ningún argumento, lista el contenido del directorio de trabajo actual (obtenido con `getcwd`).
- Si se indica un argumento, lista el contenido del directorio especificado.
- Implementado con las llamadas al sistema `opendir`, `readdir` y `closedir`.

### mywc

Uso: `./mywc <archivo>`

- Cuenta el número de líneas, palabras y caracteres del archivo indicado y muestra el resultado junto con el nombre del archivo, igual que el comando `wc` original.
- Implementado con las llamadas al sistema `open`, `read` y `close` (lectura carácter a carácter, sin usar la biblioteca estándar de E/S con buffer).

### myishere

Uso: `./myishere <directorio> <archivo>`

- Recorre el directorio indicado y comprueba si contiene un archivo con el nombre indicado, informando al usuario del resultado por pantalla.
- Implementado con las llamadas al sistema `opendir`, `readdir`, `closedir` y la función `strcmp` para la comparación de nombres.

## Compilación

El proyecto se compila mediante el `Makefile` incluido:

```bash
make          # Compila los tres programas (equivalente a "make all")
make wc       # Compila únicamente mywc
make ls       # Compila únicamente myls
make ishere   # Compila únicamente myishere
make clean    # Elimina los binarios y los archivos objeto (.o) generados
```

Los binarios se generan con `gcc` usando las opciones `-Wall -Werror`.

## Autores

| NIA | Nombre completo |
|---|---|
| 100495850 | Arturo Hernanz Carrasco-Muñoz |
| 100495760 | Álvaro García Piqueras |
| 100495928 | Alejandro Sanchez Murillo |
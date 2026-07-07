#include <stdio.h>		// Header file for system call printf
#include <unistd.h>		// Header file for system call gtcwd
#include <sys/types.h>	// Header file for system calls opendir, readdir y closedir
#include <dirent.h>
#include <string.h>

#define PATH_MAX  4096      /* ELIMINAR ANTES DE ENTREGAR */

int main(int argc, char *argv[])
{
    DIR *directorio;                             // Puntero al directorio
    struct dirent *contenido;       

    if (argc < 2){                              // Verifica si se proporcionaron argumentos desde la línea de comandos
        // Si no se proporcionan argumentos, obtén el directorio actual
        char cadena[PATH_MAX];
        getcwd(cadena, PATH_MAX);
        directorio = opendir(cadena);           // Abre el directorio actual
    }
    else{
        // Si se proporciona un directorio como argumento, ábrelo
        directorio = opendir(argv[1]);
    }
    
    if (!directorio){                           // Verifica si el directorio se abrió correctamente
        return -1;
    }

    while(contenido = readdir(directorio)){     // Recorre cada entrada en el directorio
            printf("%s\n", contenido -> d_name);// Imprime el nombre de cada archivo o directorio
    }
    closedir(directorio);                       // Cierra el directorio
    return 0;
}


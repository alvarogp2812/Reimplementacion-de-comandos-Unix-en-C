#include <stdio.h>
#include <sys/types.h>
#include <dirent.h>
#include <string.h>

int main(int argc, char *argv[])
{
	/* If less than three arguments (argv[0] -> program, argv[1] -> directory to search, argv[2] -> file to find) print an error y return -1 */
	if(argc < 3)
	{
		printf("Too few arguments\n");
		return -1;
	}

    DIR *directorio;                                 // Puntero al directorio
    struct dirent *contenido;                               
    
    directorio = opendir(argv[1]);                  // Abre el directorio especificado por el usuario
    
    if (!directorio){
        return -1;
    }

    while(contenido = readdir(directorio)){         // Compara el nombre del archivo con el nombre proporcionado
        if (strcmp(contenido -> d_name, argv[2])){
            printf("File %s is in directory %s", argv[2], argv[1]); // Si el nombre coincide, imprime un mensaje indicando que el archivo se encuentra en el directorio especificado
        }
        else {
            printf("File %s is not in directory %s", argv[2], argv[1]); // Si el nombre no coincide, imprime un mensaje indicando que el archivo no se encuentra en el directorio especificado
        }
        closedir(directorio);                       // Cierra el directorio
        return 0;
    }
}

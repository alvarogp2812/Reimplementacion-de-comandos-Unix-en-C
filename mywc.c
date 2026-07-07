#include <stdio.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
	/*If less than two arguments (argv[0] -> program, argv[1] -> file to process) print an error y return -1*/
	if(argc < 2)
	{
		printf("Too few arguments\n");
		return -1;
	}

    char cadena[1];
	int caracteres = 0;
	int palabras = 0;
	int lineas = 0;

	int archivo = open(argv[1], O_RDONLY);							/* Apertura de fichero */	
	if (archivo == -1){
		return -1;
	}


	while(read(archivo, cadena, sizeof(cadena))){					/* Lee el numero de caracteres de la cadena */
		caracteres++;
		if (caracteres == 2 && lineas < 1 && palabras < 1 ){		/* Si es la primera palabra cuenta la palabra actual, la siguiente y la línea actual, si no es la primera solo cuenta la siguiente*/
				palabras = 1;
				lineas = 1;
			}
		if (cadena[0] == '\t' || cadena[0] == ' '){					/* Lee el numero de palabras de la cadena*/
			if (caracteres > 1){									/* Si solo hay un caracater este podría ser /t o ' ' y eso no cuenta como palabra */
				palabras++;
			}
			if (lineas == 0){
				lineas++;
			}
		}
		else if (cadena[0] == '\n'){								/* Lee el numero de lineas (añade una palabra si hay salto de linea) de la cadena (cuenta la línea siguient)*/
			if (lineas == 0){										/* Si se hace salto de linea sin haber nada en la línea */
				lineas++;
			}
			if (caracteres > 1){									/* Si solo hay un caracater este podría ser /n y eso no cuenta como palabra */
				palabras++;
			}
			lineas++;
		}
	}
	close(archivo);

	printf("%d %d %d %s", lineas, palabras, caracteres, argv[1]);
	return 0;
}


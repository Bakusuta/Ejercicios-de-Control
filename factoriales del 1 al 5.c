/*
 ============================================================================
 Name        : factoriales.c
 Author      : Omar
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>
#include <stdlib.h>

int main(void) {
	setbuf(stdout, NULL); //permite enviar los datos inmediatamente a la consola sin esperar a que todos los valores se llene, respetando el orden de impresion y lectura
	puts("vamos a sacar el factorial de 1 a 5"); 
	for(int decremento = 5; decremento >= 1; decremento--){//sentencia de ciclo for que se dedica a decrementar 5 numeros hhasta llegar a 1
		int resultado = 1; //inicializacion que se dedica a reiniciar el valor del resultado y asi poder hacer el factorial
		printf("El factorial de %d es: ", decremento);
		for(int factorial = decremento; factorial >= 1; factorial--){//sentencia de ciclo for que se dedica a sacar el factorial de 5 a 1
			resultado = resultado * factorial; //operacion que multiplica el factorial por su resultado actual hasta sacar el valor del factorial
		}
		printf("%d \n", resultado);
	}
	return 1;
}

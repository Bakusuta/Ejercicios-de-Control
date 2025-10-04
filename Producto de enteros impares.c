/*
 ============================================================================
 Name        : Producto.c
 Author      : Omar
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>
#include <stdlib.h>
int producto = 1;

int main(void) {
	setbuf(stdout, NULL); //permite enviar los datos inmediatamente a la consola sin esperar a que todos los valores se llene, respetando el orden de impresion y lectura
	puts("vamos a sacar el producto de una serie de numeros impares del 1 al 15"); 
	for(int contador = 1; contador <= 15; contador += 2){ //sentencia de ciclo for que se dedica a hacer un ciclo de datos impares del 1 al 15
		producto = producto * contador; //saca el producto de todos los valores impares del 1 al 15
	}
	printf("El resultado del producto de impares de entre 1 a 15 es: %d \n", producto);
	return 1;
}


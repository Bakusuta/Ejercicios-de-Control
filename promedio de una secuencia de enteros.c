/*
 ============================================================================
 Name        : promedio.c
 Author      : Omar
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>
#include <stdlib.h>

int numero = 0;
int total = 0;
int contador = 0;

int main(void) {
	setbuf(stdout, NULL); //permite enviar los datos inmediatamente a la consola sin esperar a que todos los valores se llene, respetando el orden de impresion y lectura
	puts("vamos a sacar el promedio de los numeros que se lean hasta que se ingrese el valor centinela que es 9999"); 
	while(numero != 9999){ //sentencia de bucle while que contiene un valor centinela que es 9999
		puts("Dame un numero");
		puts("Si deseas terminar la secuencia coloca 9999");
		scanf("%d", &numero);
		if(numero != 9999){ //sentenci que verifica que el numero no sea el centinela 9999
			total = total+numero; //suma los numeros que sean leeidos de la variable numero
			contador++; //se suma un contador que sirve para sacar el promedio
		}
	}
	if(contador != 0){ //se verifica que no se haya colocado 9999 al inicio para evitar una división entre 0
		total = total/contador; //en vez de asignar una nueva variable usamos la misma para mostrar el resultado de la suma de todos sobre su cantidad
		printf("Tu promedio es: %d", total);
	} else {
		puts("solo colocaste el centinela 9999"); //en caso de que solo se haya colocado el centinela, se utiliza para que no se haga una división entre 0
	}
	return 1;
}

/*
 ============================================================================
 Name        : grafico.c
 Author      : Omar
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>
#include <stdlib.h>
int numero = 0;

int main(void) {
	setbuf(stdout, NULL); //permite enviar los datos inmediatamente a la consola sin esperar a que todos los valores se llene, respetando el orden de impresion y lectura
	puts("Vamos a hacer un grafico de barras con asteriscos 5 veces"); 
	puts("Me diras 5 números que quieras hacer un grafico del 1 al 30");
	for(int contador = 1; contador <= 5; contador++){  //ciclo que inicia el contador en 1 y su rango siendo de 5 que se va sumando cada ciclo
		puts("Dame un número del 1 al 30");
		scanf("%d", &numero); //solicita el numero
		if(30 < numero || 1 > numero){ //verifica que no hayas puesto un valor menor que 1 o mayor que 30
			puts("Solo puedes colocar numeros del 1 al 30");
			contador--; //descuenta ese valor para que aun se puedan imprimir 5 graficas
		} else {
			for(int asterisco = 0; asterisco < numero; asterisco++){ //imprime cada asterisco dependiendo cuantos se haya solicitado
				printf("*"); //imprime asterisco
			}
			printf("\n"); //salto de linea
		}
	}
	puts("Ya se colocaron los 5 graficos");  //concluye diciendo que ya se tomaron los 5 numeros sin contar los que no entran en el rango definido
	return 1;
}

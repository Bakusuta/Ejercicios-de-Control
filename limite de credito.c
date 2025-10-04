/*
 ============================================================================
 Name        : limite.c
 Author      : Omar
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>
#include <stdlib.h>
int cuenta = 0;
int credito = 0;
int saldo = 0;

int main(void) {
	setbuf(stdout, NULL); //permite enviar los datos inmediatamente a la consola sin esperar a que todos los valores se llene, respetando el orden de impresion y lectura
	puts("Se reducira el limite de credito de 3 clientes que vas a asignar");
	puts("Se te mostrara el nuevo limite de credito del cliente, y si rebasa, tendra que mostrar que existe un limite de credito");
	for(int cliente = 1; cliente <= 3; cliente++){ //ciclo for que inicializa el cliente en 1 y tiene un rango hasta el 3er cliente y este se aumenta para pasar a ver el siguiente cliente
		puts("Dame el número de cuenta:");
		scanf("%d", &cuenta); //imprime el numero de cuenta
		puts("Dame el límite de crédito:");
		scanf("%d", &credito); //imprime el credito antes de la recesión 
		puts("Dame el saldo actual del cliente:");
		scanf("%d", &saldo);  //saldo actual 
		credito = credito / 2; //operacion que divide el limite de credito para la recesión 
		printf("Número de cúenta: \t %d \n", cuenta);
		printf("Nuevo límite de crédito: \t %d \n", credito);
		if(saldo > credito){ //sentencia que detecta si el saldo se excede o si todavia se mantiene en el limite de credito
			puts("El saldo excede el nuevo límite de crédito");
		} else {
			printf("Saldo de cúenta: \t %d \n", saldo);
		}
	}
	return 1;
}

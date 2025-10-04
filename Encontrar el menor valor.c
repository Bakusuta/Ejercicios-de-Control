/*
 ============================================================================
 Name        : Encontrar.c
 Author      : Omar
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>
#include <stdlib.h>
int cantidad = 0;
int contador = 0;
int menor = 0;
int actual = 0;

int main(void) {
	setbuf(stdout, NULL); //permite enviar los datos inmediatamente a la consola sin esperar a que todos los valores se llene, respetando el orden de impresion y lectura
	puts("Vamos a sacar el numero más pequeño de una lista de numeros");
	puts("Cuantos numeros deseas comparar?");
	scanf("%d", &cantidad);
	if(cantidad < 0){ //convertidor negativo a positivo, debido a que el unsigned cuando detecta un signo termina dando un dato aleatorio
		cantidad = cantidad * -1;
	}
	while(cantidad > 0){
		puts("Dame un numero");
		scanf("%d", &actual);
		if(0 == contador){ //para que no considere que el primer valor es 0 en predeterminado
			menor = actual;
		}
		if(actual < menor){ //sentencia que verifica que el numero actual sea menor que el numero anteriormente más pequeño
			menor = actual;
		}
		cantidad--; //resta cantidad
		contador++; //suma contador
	}
	printf("El valor más pequeño que colocaste fue: %d", menor);
	return 1;
}

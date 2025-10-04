/*
 ============================================================================
 Name        : numeros.c
 Author      : Omar
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>
#include <stdlib.h>
//inicialización de constantes
#define MAYOR 100
#define MENOR 1
#define CERO 0
#define C 100
#define XC 90
#define L 50
#define XL 40
#define X 10
#define IX 9
#define V 5
#define IV 4
#define I 1

//inicialización de variable de tipo entero
int numero = 0;

int main(void) {
	setbuf(stdout, NULL); //permite enviar los datos inmediatamente a la consola sin esperar a que todos los valores se llene, respetando el orden de impresion y lectura
	puts("Vamos a convertir los números a su equivalente romano"); 
	while(numero != EOF){ //bucle de sentencia while que contiene un numero centinela que es -1 pero se remplaza con una coonstante ya predefinida en C llamada EOF que es igual a -1
		puts("Dame un numero del 1 al 100 y si deseas salir del ciclo, coloca -1");
		scanf("%d", &numero);
		if(EOF == numero){ //verifica si el numero que si el numero que se lee es 0 entonces el sistema le dira al usuario que se salio exitosamente
			puts("Se salio del programa");
		} else 
		if(numero > MAYOR || numero < MENOR){ //verifica que el usuario no imprima un numero mayor a 100 o menor a 0 
			puts("Numero invalido, solo se pueden numeros del 1 al 100");
		} else {
			while(CERO != numero){ //ciclo que imprime todo el numero romano
			if(C == numero){ //sentencia que verifica si el numero es 100
				printf("C");
				numero = CERO; //automaticamente la variable numero pasa a ser 0
			} else
			if(XC <= numero){ //sentencia que verifica si el numero es igual o mayor a 90
				printf("XC");
				numero = numero - XC; //resta la variable numero menos 90
			} else
			if(L <= numero){ //sentencia que verifica que el numero sea igual o mayor a 50
				printf("L");
				numero = numero - L;//resta la variable numero menos 50
			} else
			if(XL <= numero){ //sentencia que verifica que el numero sea igual o maayor a 40
				printf("XL");
				numero = numero - XL;//resta la variable numero menos 40
			} else
			if(X <= numero){ //sentencia que verifica que el numero sea igual o mayor a 10
				printf("X");
				numero = numero - X; //resta la variable numero menos 10 
			} else
			if(IX <= numero){ //sentencia que verifica que el numero sea igual o mayor a 9
				printf("IX");
				numero = numero - IX; //resta la variable numero menos 9
			} else
			if(V <= numero){ //sentencia que verifica que el numero sea igual o mayor a 5
				printf("V");
				numero = numero - V; //resta la variable numero menos 5
			} else
			if(IV <= numero){ //sentencia que verifica que el numero sea igual o mayor que 4
				printf("IV");
				numero = numero - IV; //resta la variable numero menos 4
			} else
			if(I <= numero){ //sentencia que verifica que el numero sea igual o mayor que 1
				printf("I");
				numero--; //resta la variable numero menos 1
			}
			}
			printf("\n"); //imprime salto de linea para denotar que el numero fue convertido a romano
		}
	}
	return 1;
}

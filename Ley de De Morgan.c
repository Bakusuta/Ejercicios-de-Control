/*
 ============================================================================
 Name        : Ley.c
 Author      : Omar
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

//inicialización de constantes
#define AFIRMACION 1
#define VALOR1A 5
#define VALOR2A 7
#define VALOR1B 5
#define VALOR1C 8
#define VALOR2C 4
#define VALOR1D 4
#define VALOR2D 6

//inicialización de variables
char opcion = ' ';
int valor1 = 0;
int valor2 = 0;
int valor3 = 0;
bool devolucion1 = 0;
bool devolucion2 = 0;

int main(void) {
	setbuf(stdout, NULL); //permite enviar los datos inmediatamente a la consola sin esperar a que todos los valores se llene, respetando el orden de impresion y lectura
	puts("vamos a aplicar 4 ejemplos de la ley de De Morgan");
	printf("A. !(x < 5) && !(y >= 7) \nB. !(a == b) || !(g != 5) \nC. !((x <= 8) && (y > 4)) \nD. !((i > 4) || (j <= 6)) \n");
	puts("Elije cual quieres probar:");
	opcion = getchar(); //permite recibir un caracter solamente
	switch (opcion){ //seleccion multiple de opción 
		
		case 'A': //caso A, a
		case 'a':
			puts("Elegiste A. !(x < 5) && !(y >= 7)");
			puts("Dame x");
			scanf("%d", &valor1);
			puts("Dame y");
			scanf("%d", &valor2);
			if(!(valor1 < VALOR1A) && !(valor2 >= VALOR2A)){ //sentencia que verifica si la sentencia es verdadera o falsa
				devolucion1 = AFIRMACION;
			}
			if(!((valor1 < VALOR1A) || (valor2 >= VALOR2A))){ //sentencia que verifica si la sentencia es verdadera o falsa
				devolucion2 = AFIRMACION;
			}
			if(devolucion1 == devolucion2){ //sentencia que verifica si las devoluciones de las anteriores sentencias
				puts("Ambas expresiones son equivalentes");
			} else {
				puts("No son equivalentes");
			}
			break;
			
		case 'B': //caso B, b
		case 'b':
			puts("Elegiste B. !(a == b) || !(g != 5)");
			puts("Dame a");
			scanf("%d", &valor1);
			puts("Dame b");
			scanf("%d", &valor2);
			puts("Dame g");
			scanf("%d", &valor3);
			if(!(valor1 == valor2) || !(valor3 != VALOR1B)){ //sentencia que verifica si la sentencia es verdadera o falsa
				devolucion1 = AFIRMACION;
			}
			if(!((valor1 == valor2) && (valor3 != VALOR1B))){ //sentencia que verifica si la sentencia es verdadera o falsa
				devolucion2 = AFIRMACION;
			}
			if(devolucion1 == devolucion2){ //sentencia que verifica si las devoluciones de las anteriores sentencias
				puts("Ambas expresiones son equivalentes");
			} else {
				puts("No son equivalentes");
			}
			break;
			
		case 'C': //caso C, c
		case 'c':
			puts("Elegiste C. !((x <= 8) && (y > 4))");
			puts("Dame x");
			scanf("%d", &valor1);
			puts("Dame y");
			scanf("%d", &valor2);
			if(!(valor1 <= VALOR1C) || !(valor2 > VALOR2C)){ //sentencia que verifica si la sentencia es verdadera o falsa
				devolucion1 = AFIRMACION;
			}
			if(!((valor1 <= VALOR1C) && (valor2 > VALOR2C))){ //sentencia que verifica si la sentencia es verdadera o falsa
				devolucion2 = AFIRMACION;
			}
			if(devolucion1 == devolucion2){ //sentencia que verifica si las devoluciones de las anteriores sentencias
				puts("Ambas expresiones son equivalentes");
			} else {
				puts("No son equivalentes");
			}
			break;
			
		case 'D': //caso D, d
		case 'd':
			puts("Elegiste D. !((i > 4) || (j <= 6))");
			puts("Dame i");
			scanf("%d", &valor1);
			puts("Dame j");
			scanf("%d", &valor2);
			if(!(valor1 > VALOR1D) && !(valor2 <= VALOR2D)){ //sentencia que verifica si la sentencia es verdadera o falsa
				devolucion1 = AFIRMACION;
			}
			if(!((valor1 > VALOR1D) || (valor2 <= VALOR2D))){ //sentencia que verifica si la sentencia es verdadera o falsa
				devolucion2 = AFIRMACION;
			}
			if(devolucion1 == devolucion2){ //sentencia que verifica si las devoluciones de las anteriores sentencias
				puts("Ambas expresiones son equivalentes");
			} else {
				puts("No son equivalentes");
			}
			break;
			
		default: //caso default en caso de que se haya puesto algo que no sean las letras definidas se mencionara
			puts("Se coloco una opción inexistente");
	}
	return 1;
}

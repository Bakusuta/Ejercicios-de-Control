/*
 ============================================================================
 Name        : calculo.c
 Author      : Omar
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>
#include <stdlib.h>

// inicialización de constantes
#define TIEMPO_Y_MEDIO 1.5
#define HORAS_NECESARIAS 40
#define PAGO_FIJO 250
#define PORCENTAJE_BRUTO 0.057

//inicialización de variables
int tipo_Empleado = 0;
float salario = 0;
float pago = 0;
int cantidad = 0;

int main(void) {
	setbuf(stdout, NULL); //permite enviar los datos inmediatamente a la consola sin esperar a que todos los valores se llene, respetando el orden de impresion y lectura
	puts("Vamos a calcular el pago semanal de cada empleado"); 
	while (tipo_Empleado != -1){ //ciclo con un centinela siendo este -1
		puts("Existen 4 codigos de pago, elige uno:");
		printf("Gerente: 1 \nTrabajador por hora: 2 \nTrabajador por comisión: 3 \nTrabajador por pieza: 4 \nSalir: -1 \n");
		scanf("%d", &tipo_Empleado);
		switch (tipo_Empleado){ //sentencia de selección multiple que permite operar el pago del salario semanal de un empleado
			
			case 1: //caso de gerente
				puts("Dame el salario fijo semanal del gerente:");
				scanf("%f", &salario);
				pago = salario; //operacion que permite saber el pago del salario del gerente
				printf("El salario del gerente es de: %.2f \n", pago);
				break; //ruptura del caso
			
			case 2: //caso de trabajador por hora
				puts("Dame la cantidad de horas trabajadas esta semana:");
				scanf("%d", &cantidad);
				puts("Dame el salario por hora:");
				scanf("%f", &salario);
				if(cantidad >= HORAS_NECESARIAS){ //revisa si el empleado cumplio con su minimo de 40 horas o si no tiene permitido su paga debido a trabajar menos de 40 horas 
					pago = (HORAS_NECESARIAS * salario) + ((cantidad - HORAS_NECESARIAS) * (salario * 1.5)); //operación que permite saber el pago del salario del empleado
					printf("El pago de este empleado seria de %.2f \n", pago);
				} else {
					puts("Esta semana no se llego a las 40 horas requeridas");
				}
				break; //ruptura del caso
				
			case 3:	//caso de trabajador por comisión 
				puts("Dame la cantidad de ventas brutas de esta semana:");
				scanf("%d", &cantidad);
				pago = PAGO_FIJO + (cantidad * PORCENTAJE_BRUTO); //operación que permite saber el pago del salario del empleado
				printf("El pago de este empleado seria de %.2f \n", pago);
				break; //ruptura del caso
				
			case 4: //caso de trabajador por pieza
				puts("Dame la cantidad de piezas vendidas esta semana:");
				scanf("%d", &cantidad);
				puts("Dame el precio del producto de venta:");
				scanf("%f", &salario);
				pago = cantidad * salario; //operación que permite saber el pago del salario del empleado
				printf("El pago de este empleado seria de %.2f \n", pago);
				break; //ruptura del caso
				
			case -1: //salida y impresión indicando que se selecciono el centinela y saliendo del ciclo
				puts("Se salio del sistema");
				break; //ruptura del caso
				
			default: //en caso de que se haya puesto un valor que no este en la selección multiple
				puts("Este digito no esta en el sistema");
				break; //ruptura del caso
		}
	}
	return 1;
}


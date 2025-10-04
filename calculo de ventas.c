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
//inicialización de constantes 
#define PRODUCTO1 2.98
#define PRODUCTO2 4.50
#define PRODUCTO3 9.98
#define PRODUCTO4 4.49
#define PRODUCTO5 6.87
//inicialización de variables 
int producto = 0;
int cantidad = 0;
float total = 0;

int main(void) {
	setbuf(stdout, NULL); //permite enviar los datos inmediatamente a la consola sin esperar a que todos los valores se llene, respetando el orden de impresion y lectura
	puts("Tenemos 5 productos en una tabla, en este sistema se te permite tomar el precio total de una cantidad de ventas en un dia"); 
	//diseño de la tabla
	puts("Producto Precio");
	printf("1 \t $2.98 \n2 \t $4.50 \n3 \t $9.98 \n4 \t $4.49 \n5 \t $6.87 \n");
	puts("Elige alguno de los productos");
	scanf("%d", &producto);
	switch (producto) { //uso de switch para la serie de productos 
		
		case 1: //caso de producto 1
			puts("Cuantos productos vendiste?");
			scanf("%d", &cantidad);
			total = cantidad * PRODUCTO1; //operación que multiplica producto 1 por la cantidad de productos que se compre
			printf("Tu venta total del dia fue: %.2f \n", total);
			break; //ruptura del caso
			
		case 2: //caso de producto 2
			puts("Cuantos productos vendiste?");
			scanf("%d", &cantidad);
			total = cantidad * PRODUCTO2; //operación que multiplica producto 2 por la cantidad de productos que se compre
			printf("Tu venta total del dia fue: %.2f \n", total);
			break; //ruptura del caso
			
		case 3: //caso de producto 3
			puts("Cuantos productos vendiste?");
			scanf("%d", &cantidad);
			total = cantidad * PRODUCTO3; //operación que multiplica producto 3 por la cantidad de productos que se compre
			printf("Tu venta total del dia fue: %.2f \n", total);
			break; //ruptura del caso
			
		case 4: //caso de producto 5
			puts("Cuantos productos vendiste?");
			scanf("%d", &cantidad);
			total = cantidad * PRODUCTO4; //operación que multiplica producto 4 por la cantidad de productos que se compre
			printf("Tu venta total del dia fue: %.2f \n", total);
			break; //ruptura del caso
			
		case 5: //caso de producto 6
			puts("Cuantos productos vendiste?");
			scanf("%d", &cantidad);
			total = cantidad * PRODUCTO5; //operación que multiplica producto 5 por la cantidad de productos que se compre
			printf("Tu venta total del dia fue: %.2f \n", total);
			break; //ruptura del caso
			
		default: //en caso de que se ponga un número que no este registrado en el switch, se dira que este producto no existe
			puts("Este producto no existe");
			break; //ruptura del caso
	}
	return 1;
}


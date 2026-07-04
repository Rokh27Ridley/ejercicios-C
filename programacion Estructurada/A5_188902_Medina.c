/*Programacion estructurada
Medina Varret Samuel Armando 188902
19 01 2026
El programa calcula el promedio de 3 edades.W
*/
#include <stdio.h>
#include<conio.h>

#define PRSNS 3.0
int main (void){

	
	int edad1; 
	int edad2;
	int edad3;
	float promedio = 0;
	//inicia entrada de datos
	printf("Bienvenido al promediador de Edades.\n");
	printf("Por favor ingrese la edad no.1:  \n");
	scanf("%d", &edad1);
	
	printf("Por favor ingrese la edad no.2:  \n");
	scanf("%d", &edad2);
	
	printf("Por favor ingrese la edad no.3:  \n");
	scanf("%d", &edad3);
	/*
	termina la seccion de entradas de datos
	
	inicia proceso de operacion y muestreo en pantalla
	*/
	
	promedio = (edad1 + edad2 + edad3)/PRSNS;
	printf("El promedio de las edades ingresadas es de: %.2f\n", promedio);
	
	
	
	getch ();
	return 0;
}

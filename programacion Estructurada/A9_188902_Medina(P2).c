#include <stdio.h>
#include <conio.h>
#include <locale.h>

int main (void){
	
	setlocale(LC_ALL,"");
	printf("Medina Varret Samuel Armando\t188902\n");
	float cali;
	//While
	
	
	printf("\tPARTE A: WHILE\n");
	printf("Ingrese una calificacion entre 0 y 10\n");
	scanf("%f", &cali);
	
	while (cali < 0 || cali >10 ){
		// se evalua que no ingrese valores ni negativos ni decimales del 10
		printf("Ingrese una calificacion válida (0-10)\n");
		scanf("%f", &cali);
		/*el while permite establecer una nueva instrucción una vez evaluada
		la variable. Se ve mas cool*/
	}
	printf("Excelente, calificación almacenada en memoria.\n");
	//Do while
	
	
	printf("\tPARTE B: DO-WHILE\n");
	
	do{
		printf("Ingrese una calificacion entre 0 y 10\n");
		scanf("%f", &cali);
	}while (cali < 0 || cali >10 );
	printf("Excelente, calificación almacenada en memoria.\n");
	
	
	
	getchar();
	return 0;
}

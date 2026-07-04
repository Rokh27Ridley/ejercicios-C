#include<stdio.h>

int main(){
	
	int matricula;
	int edad;
	char name [50];
	char grupo;
	char rangoEd[20];
	
	printf("Hola bienvenido al registro de estudiantes 2026\n");
	
	printf("\npor favor, ingresa tu nombre completo\n");
	scanf ("%s", name);
	
	printf("\ningresa tu edad\n");
	scanf("%d", &edad);
	
	printf("\ningresa tu matricula\n");
	scanf("%d", &matricula);
	
	printf("agrega el grupo al que perteneces (A,B,C,D,E,F,G)");
	scanf("%c", &grupo);
	
	if (edad < 18 && edad >13){
		
		printf("registro de adolecente exitoso\n");
		
	}else if (edad >= 18 && edad < 25){
		
		printf("registro de joven exitoso\n");
		
		
	}else if (edad >= 25){
		
		printf("registro de adulto joven exitoso\n");
		
	}else 
		printf("los datos ingrsados corresponden a los de un alumno de primaria\n");
	
	
	if (edad < 14 ){
		
		printf("por favor, registre solo alumnos de las edades correspondientes");
		
	}else 
	{
		printf("El registro del alumno \n %[^\n] con matricula \t %i ha sido exitoso:", name, matricula);
		
		printf("Edad: %i es un %[^\n]\nGrupo: \t%c\n", edad, rangoEd);
		
	}
	
	return 0;
}

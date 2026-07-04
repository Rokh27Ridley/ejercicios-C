#include<stdio.h>
#include<locale.h>
#include<stdlib.h>
//prototipos chambeadores (los protas)
void mostrarMenu (void);//menu
int validOpc (int rango1, int rango2);// valid menu y case 2
void nomBre (void);// case 1
void aproVech (int val);// case 3
//main, donde sucede la magía
int main (void){
	setlocale(LC_ALL,"");
	int menu;
	float cali;
	
	
	
	
	do{
		mostrarMenu(); // menu del programa
		menu = validOpc(1,4);
		
		switch (menu){
			case 1:
				system ("cls");
				nomBre ();
				
				break;
			case 2:
				system ("cls");
				printf("\nRegistre su calificación en números enteros\n");
				cali = validOpc (0,100);
				/* ajustar a nivel de calificacoin, 
				como la escala era de 1 a 100 decidi usar enteros*/
				printf("\nCalificación guardada\n");
				break;
			case 3:
				
				system ("cls");
				printf("\nDesempeño del alumno\n");
				aproVech (cali);
				break;
			case 4:
				system ("cls");
				printf("\nHasta la proxima\n");
				break;
		}
		
		
	}while (menu != 4);
	
	
	return 0;
}

//definicion de labores
//el validador mas pro que he hecho
int validOpc (int rango1, int rango2){//favoro, para validar el menu
	int opc;
	do{
	scanf("%d", &opc);
	if (opc < rango1 || opc > rango2){
		printf("\nIngrese una opción válida %d - %d\n", rango1, rango2);
	}	
	}while (opc < rango1 || opc > rango2);
	return opc;
}
// mi nombre bello
void nomBre (){// mi nombre que bello
	printf("\nDesarrollado por: Samuel Armando Medina Varret \t 188902\n\n");
}
//procedimiento de menu
void mostrarMenu (){
	printf("\nBienvenido al Califi-metro\n");
	printf("\n\t1. Desarrollador\n\t2. Registrar Calificación\n\t3. Mostrar desempeño\n\t4. Salir\n");
}
//procedimiento que muestra la variable de cali almacenada para referenciar el desempeño
void aproVech (int val){
	printf("\nSu calificación es:\t %d", val);
	if (val == 0){
		printf("\nNo presento.\n");
	}else if (val < 70){
		printf("\nReprobado.\n");
	}else if (val < 79){
		printf("\nRequiere Mejorar.\n");
	}else if (val < 89){
		printf("\nBuen trabajo\n");
	}else{
		printf("\nExcelente desempeño\n");
	}
}


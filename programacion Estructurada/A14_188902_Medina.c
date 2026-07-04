#include<stdio.h>
#include<locale.h>
#include<stdlib.h>
//prototypes
void menuPrin (void);
int validMenu (int rango1, int rango2);
//case 1
void nomBre (void);
//case 2
void identiNum (int num);
//case 3
int comparaNum (int num1, int num2);

// centro de mando
int main (void){
	setlocale(LC_ALL,"");
	//variables de los cases.
	int num;
	int win;
	int menu;
	int num1 = 0;
	int num2 = 0;
	
	do{
	num = 0;
	win = 0;
	menuPrin ();
	menu = validMenu (1,4);
	
	switch (menu){
		
		case 1:
			
			system("cls");
			nomBre();			

			break;
			
		case 2:
			
			
			printf("\nIngrese 1 número entero para evaluar\n");
			
			scanf("%d", &num);
			identiNum(num);
			
			
			break;
			
		case 3:
			
			printf("\nIngrese 2 números enteros para ser\nevaluados en el comparador\n");
			printf("\nNúmero 1: \t");
			scanf("%d", &num1);
			printf("\nNúmero 2: \t");
			scanf("%d", &num2);
			win = comparaNum (num1, num2);
			
			printf("\nEl número %d es el mayor.\n", win);
			break;
		default:
			printf("¡¡¡HASTA LUEGO!!!");
			break;
	}
	
		
	}while(menu != 4);
	
	return 0;
}
// departamentos definidos.
void menuPrin (){// muestra el menu del programa
	printf("\n\tNumerigrama\n");
	printf("\t1. Desarrollador\n\t2. Identinúmeros\n\t3. El hermano mayor\n");
	printf("\t4. Salir\n");
}

int validMenu (int rango1, int rango2){//favoro, para validar el menu
	int opc;
	do{
	scanf("%d", &opc);
	if (opc < rango1 || opc > rango2){
		printf("\nIngrese una opción válida (1-4)\n");
	}	
	}while (opc < rango1 || opc > rango2);
	return opc;
}

void nomBre (){// mi nombre que bello
	printf("\nDesarrollado por: Samuel Armando Medina Varret \t 188902\n\n");
}

void identiNum (int num){// identificador de numeros, si es negativo positivo o cero
	
	if (num < 0){
		printf("\nNúmero negativo\n");
	}else if (num == 0){
		printf("\nEl número es Cero\n");
	}else{
		printf("\nEl número es positivo\n");
	}
	
}
int comparaNum (int num1, int num2){// comparador de numeros, retorna el ganador si señor.
	
	if (num1 > num2){
		return num1;
	}else{
		return num2;
	}
}
/*int segir (int num1); // borrador
int seguir (int )*/







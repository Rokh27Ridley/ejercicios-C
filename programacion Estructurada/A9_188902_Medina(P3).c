#include <stdio.h>
#include <conio.h>
#include <locale.h>

int main (void){
	
	setlocale(LC_ALL,"");
	
	int menu = 1;// para entrar derecho al ciclo sin repetir lineas de instrucciones.
	printf("Medina Varret Samuel Armando\t188902\n");
	//momento while
	printf("\nPARTE A: WHILE\n");
	while (menu!=3){//la evaluacion determina repetir hasta que seleccione "salir" (3)
	
		printf("\nSeleccione una opción.\n");
		printf("1.Mostrar mensaje\n2.Mostrar otro mensaje\n3.salir\n");
		scanf ("%d", &menu);
		
		switch (menu){
		
			case 1:
				printf("\nMensajiiiiiiiiin, hola\n");
				break;
				
			case 2: 
				printf("\nLa sangre de cristo tiene poder.\n");
				break;
				
			case 3:
				printf("\nRedirigíendo a la zona DO-WHILE\n");
				break;
				
			default:
				printf("\nSeleccione una opción valida.\n");
				// por si erra en el numero que repita el ciclo.
				break;
		}
		
	}
	//Momento DO- WHILE B)
	printf("\nPARTE B: DO-WHILE\n");
	/*aquie se evalua la funcion al final, si es 3 acabará con el mensje de despedida
	de lo contrario seguira solicitando opciones.*/
	do {
		
		printf("\nSeleccione una opción.\n");
		printf("1.Mostrar mensaje\n2.Mostrar otro mensaje\n3.salir\n");
		scanf ("%d", &menu);
		
		switch (menu){// practicamente es el mismo switch 
		
			case 1:
				printf("\Mensajiiiiiiiiin, hola\n");
				break;
				
			case 2:
				printf("\nLa sangre de cristo tiene poder.\n");
				break;
				
			case 3:
				printf("\n¡Hasta la proximaaaa!\n");
				break;
				
			default:
				printf("\nSeleccione una opción valida.\n");
				break;
		}
		
		
		
	}while (menu != 3);
	printf("\nPresione una tecla para finalizar.\n");
	
	getchar();
	return 0;	
}

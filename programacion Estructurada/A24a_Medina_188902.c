#include <stdio.h>
#include <locale.h>

int num[10];

void array(void);
int validOpc (void);
int main (void){
	
	setlocale(LC_ALL,"");
	printf("Samuel Armando Medina Varret \t 188902\n");

	printf("\nIngrese números enteros positivos.\n");
	
	array();
	
	return 0;
}


void array(){
	
	int i;
	
	for (i = 0; i < 10; i++){
		
		printf("\nIngrese el %d° número: \t", (i+1));	
		
		num [i]= validOpc ();
		
	}
	
	printf("\nLa lista del arreglo 'num[];' es la siguiente:\n");
	
	for (i = 0; i< 10; i++){
	
		printf("\nNum [%d] = %d", i, num[i]);
		
	}
	
}

int validOpc (){//favoro, para validar el menu

	int opc;
	
	do{
		
		scanf("%d", &opc);
		if (opc <0){
			printf("\nIngrese un número entero positivo\n");
		}	
	
	}while (opc <0);
	
	return opc;
}

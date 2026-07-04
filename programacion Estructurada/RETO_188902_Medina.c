#include <stdio.h>
#include<locale.h>
#include<stdlib.h>
#define N 5
//protos

int i;
//
int redo (int arr[]);
//suma de elementos
void sumasss(int arr[]);
//Listado
void lisT (int arr[]);
//encontrar mayor
void bigBro (int arr[]);
//encontrar menor
void lilBro (int arr[]);
//invertir elementos
int enero25 (int arr[]);//referencia 
//menumental
void menu (void);
//validación de confianza
int validOpc (int r1, int r2);



//mainkol jordan
int main (void){
	setlocale(LC_ALL,"");
	int nums [N] = {10,5,3,4,6};
	int opc;
	
	printf("Samuel Armando Medina Varret\t188902\n");
	system("pause");
	
	do {
		
		system("cls");
		
		menu ();
		opc = validOpc(1,6);
		
		
		switch (opc){
			case 1:
				system("cls");
				lisT(nums);
				sumasss(nums);
				system("pause");
				break;
			
			case 2:
				system("cls");
				lisT(nums);
				bigBro(nums);
				system("pause");
				break;
				
			case 3:
				system("cls");
				lisT(nums);
				lilBro(nums);
				system("pause");
				break;
				
			case 4:
				system("cls");
				lisT(nums);
				nums [N] = enero25 (nums);
				system("pause");
				break;	
					
			case 5:
				system("cls");
				lisT(nums);
				nums [N] = redo (nums);
				lisT(nums);
				system("pause");
				break;
			case 6:
				system("cls");
				printf("\n¡Hasta luego!\n");
				break;
			
		}
	
		
	}while (opc != 6);
	
	
	
	
	
	return 0;
}




//definitionesss

void menu (){
	
	printf("\nOperador de arreglos.\n\tSeleccione una opción:\n");
	printf("\n1. Sumar elementos.\n2. Encontrar el mayor\n");
	printf("3. Encontrar el menor\n4. Invertir elementos\n5. Reescribir arreglo");
	printf("\n6. Salir\n");
}
//para sumar los valores del arreglo

void sumasss(int arr[]){
	
	int suma = 0;
	
	for (i = 0; i < N; i++){
		
		suma += arr[i];
		
	}
	
	printf("La suma de los datos es de = %d\n", suma);
}

//determina el mayor del arreglo
void bigBro (int arr[]){
	int mayor = 0;
	int ganador = 0;
	for (i = 0; i < N; i++){
		if (arr[i] > mayor){
			mayor = arr[i];
			ganador = i;
		}
		
	}
	printf("\nEl número mayor es el num[%d] = %d\n", ganador, mayor);
	
}


//determina el mas pequeño de los valores
void lilBro (int arr[]){
	int menor = 0;
	int electo = 0;
	
	for(i = 0; i < N; i++){
		
		if (i == 0){
			menor = arr [i];
		}else if (arr[i] < menor) {
			menor = arr[i];
			electo = i;
		}
		
	}
	printf("\nEl número menor es num[%d] = %d\n", electo, menor);
	
}
//muestra los valores del arreglo para apreciar los cambios y resultados
void lisT (int arr[]){
	
	printf("\nLa lista del arreglo 'num[];' es la siguiente:\n");
	for (i = 0; i< N; i++){
		printf("Num [%d] = %d\n", i, arr[i]);
	}
	
}

//para reescribir los valores

int redo (int arr[]){
	int num;
	for (i = 0; i < N; i++){
		
		printf("\nIngrese el %d° número (entero): ", (i+1));
		scanf("%d", &num );
		arr[i] = num;
	}
	
	return arr[N];
}


//para invertir el arreglo

int enero25 (int arr[]){//Es el día opuesto jajajajaja
	int temp;
	for (i = 0; i < (N/2); i++){// me costo entender porque me volvia al mismo estado jajajaja
								//al final si vuelve a operar los ultimos valores, tambien 
								//los va a revertir una vez mas. asi que tomando solo la mitad basta
								//para voltear la lista.
		temp = arr [i];
		arr[i] = arr [(N-i)-1];
		arr [(N-i)-1] = temp;
		
	}
	printf("\nEl arreglo se ha invertido\n");
	lisT(arr);
	return arr;
}

int validOpc (int r1, int r2){//favoro, para validar el menu
	int opc;
	do{
	scanf("%d", &opc);
	if (opc < r1 || opc > r2){
		printf("\nIngrese una opción válida %d - %d\n", r1, r2);
	}	
	}while (opc < r1 || opc > r2);
	return opc;
}

#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#define N 6

int repes = 0;
int i;
//protos

void reGis (int arr [N]);
//parimpar
void parImp (int arr [N]);
//INvertir nums
void inVers (int arr [N]);
//encontrar nums y mostrar cuantas veces se repite
void fiNder (int arr[N]);
void rePs (int arr [], int num);

//misc
void lisT (int arr [N]);

//mainkljackson

int main (void){
	setlocale(LC_ALL,"");
	
	int nums[N];
	printf("Samuel Armando Medina Varret\t188902\n");
	system("pause");
	system("cls");
	reGis (nums);
	parImp (nums);
	inVers (nums);
	fiNder (nums);
	
	
	return 0;
}


////definition
void reGis (int arr[N]){
	
	for (i = 0; i < N; i++){
		
		printf("\nIngrese el Num [%d]: \t", i);
		scanf("%d", &arr[i]);
		
	}
	printf("\nLos números han sido registrados\n");
	lisT(arr);
	system("pause");
	
}
//se compara cual es par y si se descartan se mandan a los impares en un contador para imprimir al final
void parImp (int arr [N]){
	int par=0, impar=0;
	for (i = 0; i < N; i++){
		if(arr[i]%2==0){
			par++;
		}else{
			impar++;
		}
	}
	printf("El total de números impares es: %d\n", impar);
	printf("El total de números pares es: %d\n", par);
	system("pause");
	system("cls");
}
//para voltear los números
void inVers (int arr[N]){
	int save = 0;
	printf("\nSe han invertido los números.\n");
	for (i = 0; i < N/2; i++){
		
		save = arr[i];
		arr[i] = arr[(N-i)-1];
		arr[(N-i)-1] = save;	
	}
	lisT (arr);
	system("pause");
}
//se evalua 1 numero ingresado para determinar si esta en el arreglo y cuantas veces se repite.
void fiNder (int arr [N]){
	int num;
	int dir = 0;
	int sign = 0;
	
	printf("\nIngresa un número para buscar :\t");
	scanf ("%d", &num);
	for (i = 0; i < N; i++){
		
		if (num == arr[i]){
			dir = i;
			sign = 1;
			repes ++;
		}
		
	}
	
	if (sign == 1){
		
		printf("\nEl número %d se encontro %d veces", num, repes);
		
		rePs(arr,num);
	}else {
		printf("\nNo se encontraron coincidencias\n");
	}
	
}
//despliega una lista de los repetidos unicamente
void rePs (int arr[], int num){
		
		for (i = 0; i< N; i++){
			if (arr[i] == num){
				printf("\nNum [%d] = %d \n", i, arr[i]);
			}
		}
}






//misc nomas para ver informaciones


void lisT (int arr[]){
		printf("\nLa lista del arreglo 'num[];' es la siguiente:\n");
		for (i = 0; i< N; i++){
		printf("Num [%d] = %d\n", i, arr[i]);
		}
}



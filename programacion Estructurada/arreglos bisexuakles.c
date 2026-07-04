/*arreglos bidimencionalesssss
se desarrollan matrices de datos

tal que 		matriz [#][#]

primer indice son filas
la segunda son columnas.

se usan 2 for para pasar en i el primer indice y en j para el segnfo indice.

j	0			1			2		i

0	m[0][0]		m[0][1] 	m[0][2]
	
1	m[1][0]		m[1][1] 	m[1][2]

2	m[2][0]		m[2][1] 	m[2][2]


No confundir los contadores de la matriz, ya sea i o j identificar 
recxorrer toda la matriz analizar bien los parametros del for para recorrer todos los datos.

*/

#include<stdio.h>
#include<stdlib.h>
#define N 2 //filas
#define L 2 //columnas
//protos

int i, j;

void llenado (int arr [N][L]);
void lisTa (int arr [N][L]);
void sumar (int arr [N][L]);
void sumarXfila (int arr [N][L]);
//mainkol

int main (void){
	
	int nums[N][L];
	
	//solicitar
	
	llenado(nums);
	lisTa (nums);
	sumar (nums);
	sumarXfila(nums);
	return 0;
}

//definicionessss

void llenado (int arr [N][L]){
	
	for (i = 0; i < N; i++){
		for(j = 0; j < L; j++){
			printf("\nIngresa el numerito del espacio [%d] [%d]:", i , j);
			scanf("%d", &arr[i][j]);
			
		}
		
	}
	
}

void lisTa (int arr [N][L]){
	
	for (i = 0; i < N; i++){
		for(j = 0; j < L; j++){
			printf("Arreglo [%d] [%d]: %d", i , j, arr[i][j]);
			
			
		}
		printf("\n");
	}
	
}

void sumar (int arr [N][L]){
	int sumator = 0;
	for (i = 0; i < N; i++){
		for(j = 0; j < L; j++){
			sumator += arr[i][j];
			
			
		}
		printf("\n");
	}
	printf("la suma de los datos es = %d", sumator);
}

void sumarXfila (int arr [N][L]){
	int sumator = 0;
	for (i = 0; i < N; i++){
		for(j = 0; j < L; j++){
			sumator += arr[i][j];
			
			
		}
		printf("\nla suma de los datos de la fila %d es = %d", i,sumator);
		sumator = 0;
	}
	
}







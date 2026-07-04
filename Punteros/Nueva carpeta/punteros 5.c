#include<stdio.h>
#include<stdlib.h>
#include<conio.h>
int i;
int main (void){
	
	int n;
	int *arr;
	
	printf("¿de que tamaño será su arreglo?:\t");
	scanf("%d", &n);
	
	arr = (int *)malloc(n * sizeof(int));
	
	int choice;
	for (i=0; i<n; i++){
		
		scanf("%d", &choice);
		*(arr+1)=choice;
		
	}
	for (i=0;i<n;i++){
		
		printf("elemento %d = %d\n", i , *(arr+i));
		
	}
	
	return 0;
}

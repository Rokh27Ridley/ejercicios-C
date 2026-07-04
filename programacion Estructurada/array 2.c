#include <stdio.h>

int main (void){
	
	int a [5] = {20,30,50,40,80}, b[5] = {5,82,44,65,107};
	int suma [5];
	int i;
	for (i = 0; i < 5; i++ ){
		
		suma [i]= a[i] + b[i];
		
		printf("\nSuma [%d] = %d", i, suma[i]);
		
	}
	
	
	
	
	
	
	
	return 0;
}

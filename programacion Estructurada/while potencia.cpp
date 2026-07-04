#include <stdio.h>

int main (){
	
	//Exponente de A^b
	int i = 0;
	
	int numA;
	int numB;
	int total;
	printf("\ndame un numero A \n");
	printf("para elevarlo a la potencia B\n");
	scanf("%d", &numA);
	scanf("%d", &numB);
	total = numA * (numB*numA); //(for (i = 1; i==b; i++))numB;
	
	printf("%d", total);
	
	return 0;
}

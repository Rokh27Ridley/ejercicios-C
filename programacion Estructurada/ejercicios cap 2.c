#include<stdio.h>
#include<locale.h>
int i;

int main(void){
	setlocale(LC_ALL, "");
	int num1;
	int num2;
	
	printf("*\n**\n***\n****\n*****\n");
	num1 = ingre ();
	printf("%d", num1);
	num2 = ingre ();
	printf("%d", num2);
	multis (num1,num2);
	
	mosaico();
	
	
	
	return 0;
}

int ingre (void){
	int num;
	printf("Ingrese un número entero.");
	scanf("%d", &num);
	return num;
}


void multis (int num0, int num1){
	
	if (num0%num1 == 0){
		printf("el numero %d y el %d son multiplos\n", num0, num1);
		
	}else{
		printf("No son números primos\n");
	}
	
	
}

void mosaico (void){
	
	for (i=0;i<8;i++){
		
		if (i%2==0){
			printf("+ + + + + + + +\n");
		}else{
			printf(" + + + + + + + +\n");
		}
	}
	printf("\n %d \n", 'S');
	
}


void cuad (void){
	
	for (i=0;i<11;i++){
		
		
		
	}
	
}
















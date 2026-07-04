

#include<stdio.h>

int main (){
	
	int a;
	int b;
	int op=0;
	int opc;
	printf("\ncalculatorrr\n");
	
	printf("\ndame tus numeros pa primero el primero\n");
	scanf("%d", &a);
	
	printf("\nahora el segundo\n");
	scanf("%d", &b);
	
	
	do {
		
		printf("\nque deseas hacer\n1.Sumar\n2.restar\n3.multipicar\n4. salir\n");
		scanf("%d", &opc);
		
		
		switch(opc){
			case 1:
				op = (a+b);
				printf("\n%d", op);
				break;
			case 2:
				op = (a-b);
				printf("\n%d", op);
				break;
			case 3:
				op = (a*b);
				printf("\n%d", op);
				break;
			case 4:
				printf("\n¡¡¡Hasta La proxima!!!\n");
				break;
		}
		
		
		
	}while (opc != 4);
	
		
	
	return 0;
}

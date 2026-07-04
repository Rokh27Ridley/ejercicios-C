#include<stdio.h>
#define N 7
#define M 6

int i;

void voltear (char arr [N]);
void imprim(char arr [N]);

int main (void){
	
	char puntero [N]= "carnes";
	printf("palabra Nomral\n");
	imprim (puntero);
	printf("\n");
	printf("palabra invertida\n");
	voltear(puntero);
	printf("\n");
	printf("%c", *(puntero+7));
	
	return 0;
}

void imprim (char arr[N]){
	for (i = 0; i < N;i++){
		printf("%c", *(arr +i));
	}
	
		
}

void voltear (char arr [N]){
	
	char temp;
	
	for (i = 0; i < N/2; i++){
		
			temp = *(arr+i);
			*(arr+i)=*(arr+(N-1)-i);
			*(arr+(N-1)-i)=temp;
	}
	imprim (arr);
	
}


/*
#include <stdio.h>

#define N 7 // Longitud de la palabra "puntero"

// Prototipos (avisan al main que estas funciones existen)
void imprim(char arr[]);
void voltear(char arr[]);

int main(void) {
    // Usamos N+1 para el caracter nulo '\0'
    char palabra[N + 1] = "puntero"; 
    
    printf("Original: ");
    imprim(palabra);
    
    printf("\nInvertida: ");
    voltear(palabra);
    
    return 0;
}

void imprim(char arr[]) {
    for (i = 0; i < N; i++) {
        printf("%c", *(arr + i));
    }
}

void voltear(char arr[]) {
    char temp;
    for ( i = 0; i < N / 2; i++) {
        temp = *(arr + i);
        *(arr + i) = *(arr + (N - 1) - i);
        *(arr + (N - 1) - i) = temp;
    }
    imprim(arr);
}

*/

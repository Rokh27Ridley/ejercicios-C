#include <stdio.h>
#include <locale.h>

int i;
void porStep (char *p);
int main (void){
	setlocale(LC_ALL, "");
	char word[] = "puntero";
	
	
	char *p;
	
	
	p = word;
	
	printf("palabra leida de arreglo: %s\n", word);
	printf("Palabra leída de pointer: %s\n", p);
	
	p++;
	
	printf("la segunda letra es %c\n", *p);
	printf("direccion de p actual %p\n", (void*)p);
	
	
}





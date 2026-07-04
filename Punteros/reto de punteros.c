#include<stdio.h>

int main (void){
	
	char frase [] = "C es genial";
	char *ptr;
	ptr = frase;
	
	while (*ptr!= '\0' && *ptr != ' '){
		
		
		ptr++;
		
	}
	
	if (*ptr == ' '){
		ptr++;
		printf("%s", ptr);
	}
	
}

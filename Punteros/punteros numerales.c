#include <stdio.h>

void duplicar (int *num);


int main (void){
	int num =10;
	int *p_num = &num;
	
	duplicar (p_num);
	
	printf("%d", num);
	
	return 0;
}


void duplicar (int *num){
	
	
	*num=(*num)*2;
	
}

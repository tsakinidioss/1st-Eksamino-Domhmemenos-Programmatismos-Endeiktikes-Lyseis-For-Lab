#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <math.h>

int main(void){
	int x;
	do{
		printf("Give a number from 0-10\n");
		scanf("%d", &x);
	}while (x<0 || x>10);
	int par=1;
	if (x==1 || x==0){
		par=1;
	}
	for (int i=1; i<=x; i++){
		par*= i;
		
	}
	printf("%d!=%d", x, par);
}	
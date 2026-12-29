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
	for (int i=1; i<=x; i++){
		par*= i;
		
	}
	printf("%d!=%d\n", x, par);
	int y;
	do{
		printf("Give a number from 2-100\n");
		scanf("%d", &y);
	}while (y<2 || y>100);
	int tempx=y ;
	bool ok=0;
	for(int i=1; i<=tempx; i++){
		if (y%tempx==0){
			ok=1;
		}
	}
	
	if (ok){
		printf("Monos Arithos\n");
	}else if (!ok){
		printf("Oxi Monos Arithmos\n");
	}
}
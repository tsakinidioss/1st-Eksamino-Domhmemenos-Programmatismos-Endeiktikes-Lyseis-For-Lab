#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <math.h>


int main(void){
	int x;
	
	do{
		printf("Give me an integer from 5-20\n");
		scanf("%d", &x);
	}while (x<5 || x>20);
	int sum=0,tempx=x;
	
	for(int i=1; i<=((2*x)-1); i+=2){
		sum+=i;
	}
	printf("1+3+5...(2x%d-1)=%d=%d^2=%.0f", tempx, sum, tempx, pow(x,2));
}
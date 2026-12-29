#include <stdlib.h>
#include <stdio.h>
#include <math.h>

int main(void){

	int num;
	do{
		printf("Give Me A Number Between 2-10");
		scanf("%d", &num);
	}while (num<2 || num>10);
	
	int power,i =1;
	
	do{
		power= pow(num,i);
		i++;
		printf("Dynamh= %d\n", power);
	}while (power<=100);
	return 0;
} 
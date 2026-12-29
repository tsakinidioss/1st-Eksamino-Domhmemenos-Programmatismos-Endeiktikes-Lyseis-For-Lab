#include <stdlib.h>
#include <stdio.h>
#include <math.h>

int main(void){ 
	printf("Give Me A Number Between 2-10\n");
	int num;
	scanf("%d", &num);	
		while( num<2 || num>10){
		scanf("%d", &num);}
	int power, i=1;
	power= pow(num,i);
	while (power<=100){
		printf("Dynamh= %d\n", power);
		power= pow(num,i);
		i++;
	}
	return 0;
}
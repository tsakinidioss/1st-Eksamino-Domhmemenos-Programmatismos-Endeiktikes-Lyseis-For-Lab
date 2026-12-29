#include <stdlib.h>
#include <stdio.h>
#include <math.h>

int main(void){
	int a, plthetikon=0, plarnitikon=0, pl100200=0;
	int power;
	do{
		printf("Give me Akeraioys arithmoys\n");
		scanf("%d", &a);
			if(a%2==0){
				printf("%.2f\n", pow(a,2));
			}
				if (a>=0){
					plthetikon++;
				}else if(a<0){
					plarnitikon++;
				}
				
				if(a>=100 && a<=200){
					pl100200++;
				}
	} while (a<15 || a>25);
		printf("Plithos Thetikon=%d ... Plithos Arnitikon=%d ... Plithos [100,200]=%d\n", plthetikon, plarnitikon, pl100200);
} 

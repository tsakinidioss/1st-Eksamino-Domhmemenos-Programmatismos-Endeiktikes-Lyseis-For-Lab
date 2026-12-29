#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <math.h>


int main (void){
   int x; 
   do{
	printf("Give Me A Number From 1-10");
	scanf("%d", &x);}while (x<1 || x>10);
    
		for (int i=1; i<=10; i++) {
		
			int res= x*i;
			printf("%d x %d = %d\n", x,i,res);
			
		}

	return 0;

}
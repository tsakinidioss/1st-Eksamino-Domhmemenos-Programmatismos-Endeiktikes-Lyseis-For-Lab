#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <math.h>

int main(void){
	system("chcp 1253>nul");
	printf(" 1-10");
	
	for(int i=1; i<=10; i++){
		printf("h propaideia toy %d einai:\n", i);
		for(int j=1; j<=10; j++){
			int res= i*j;
			
			printf("%d x %d = %d\n", i, j, res);
		}
	}
	
	
	
	return 0;
}
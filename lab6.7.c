#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <math.h>


	int findathroismaperiton(void);
	int findparagontiko(void);
	int findprotos(int *xy);

int main(void){
		printf("%d  - function call \n", findathroismaperiton());
		printf("%d  - function call \n", findparagontiko());
		
		int *xy=malloc(sizeof(int));
		bool protoss= findprotos(xy);
		if (protoss==1){
			printf("%d is Monos Arithos - fuction call\n", *xy );
		}else {
			printf("%d Oxi Monos Arithmos - fuction call\n", *xy );
		}
		free(xy);

}

int findathroismaperiton(void){
	int x;

	do{
		printf("Give me an integer from 5-20\n");
		scanf("%d", &x);
	}while (x<5 || x>20);
	int sum=0,tempx=x;

	for(int i=1; i<=((2*x)-1); i+=2){
		sum+=i;
	}
	printf("1+3+5...(2x%d-1)=%d=%d^2=%.0f\n", tempx, sum, tempx, pow(x,2));
	
	return sum;
}

int findparagontiko(void){
		int x;
	do{
		printf("Give a number from 0-10\n");
		scanf("%d", &x);
	}while (x<0 || x>10);
	int par=1;
	for (int i=1; i<=x; i++){
		par*= i;

	}
	printf("%d! = %d\n", x, par);
	
	return par;
}

int findprotos( int *x){
	int y;
	do{
		printf("Give a number from 2-100\n");
		scanf("%d", &y);
	}while (y<2 || y>100);
	*x=y;
	int tempx=y ;
	bool ok=0;
		if (y%tempx==0 && y%1==0){
			ok=1;
		}
	

	if (ok){
		printf("%d Monos Arithos\n", tempx);
	}else if (!ok){
		printf("%d Oxi Monos Arithmos\n", tempx);
	}
	return ok;
}

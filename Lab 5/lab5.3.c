#include <stdlib.h>
#include <stdio.h>
#include <math.h>

int main(void){
	
	printf("Give me the number of seat in the Classroom\n");
	int xoritikotita, plclass=0, numep=0, sumep=0, sumxor=0;
	scanf("%d", &xoritikotita);
		do{
			plclass++;
				if (xoritikotita<=15){
					numep=1;
					printf("Apaitountai %d epitirites\n", numep);
				}else if (xoritikotita<=23){
					numep=2;
					printf("Apaitountai %d epitirites\n", numep);
				}else if (xoritikotita>23){
					numep=3;
					printf("Apaitountai %d epitirites\n", numep);
				}
				sumep+=numep;
				sumxor+=xoritikotita;
				scanf("%d", &xoritikotita);
		}while (sumxor<=100);	
			printf("Synolo Classroom=%d ... Synolo Ep= %d ... Synolo Thesewn=%d\n", plclass, sumep, sumxor);
	return 0;
}
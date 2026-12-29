#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define max 50

void fillPin2d(int *p,int n ){
    srand(clock());
    for (int i=0; i<n ; i++){
        for (int j=0; j<n; j++){
            *(p+i*n +j) = rand()%11;
        }
    }
}

void showPin2d(int *p, int n){
    printf("This is the 2D array\n");
    for (int i=0; i<n; i++){
        for (int j=0; j<n; j++){
            printf("%d\t", *(p+i*n +j));
        }
        printf("\n");
    }
}

void findMeanLine(int *p,int n, float *mL){
    int sum;
   for (int i=0; i<n; i++){ 
        sum=0;
        for (int j=0; j<n; j++){
            sum+= *(p+i*n +j);
        }
    *(mL+i)=(double)sum/n;
    }
}

void showPinDouble1D(float *mL, int n){
    for (int i=0; i<n; i++){
        printf("This is the mean  array for i=:%d",i+1);
        printf("\t");
        printf("%.2f\t",*(mL+i));
        printf("\n");
    }
        
}

void findMeanCol(int *p, int n, float *mC){
    int sum;
    for (int j=0; j<n; j++){
        sum=0;
            for (int i=0; i<n; i++){
                sum+= *(p+i*n + j);
            }
            *(mC+j)=(double)sum/n;
    }
}
int findDsum(int *p, int n){
	int i;
	int sum1=0;
	int sum2=0;
		for (i=0; i<n; i++){
			sum1+=*(p+i*n +i);
            sum2+=*(p+i*n + (n-1)-i);
        }
		
		
		printf("First Diagonal sum %d\n", sum1);
		printf("Second Diagonal sum %d\n", sum2);
		return sum1+sum2;
}


int main(void){
    int x;
    do{
        printf("Give me a number bigger than 5!\n");
        scanf("%d", &x);
    }while (!(x<50 && x>5));
        int *pArray;
        pArray=(int*)malloc(x *x *sizeof(int));
        float *mL;
        mL=(float*)malloc(x *sizeof(float));
        float *mC;
        mC=(float*)malloc(x *sizeof(float));
        fillPin2d(pArray, x);
        showPin2d(pArray, x);
        findMeanLine(pArray, x, mL);
        printf("First Call\n");
        showPinDouble1D( mL, x);
        findMeanCol(pArray, x, mC);
        printf("Second Call\n");
        showPinDouble1D( mC, x);
        int y=findDsum(pArray,x);

        printf("The sum of both Diagonies is %d\n", y);
        free(pArray);
        free(mL);
        free(mC);
    }
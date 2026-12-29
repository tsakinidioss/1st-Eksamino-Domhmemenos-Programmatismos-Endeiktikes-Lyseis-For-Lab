#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#include <time.h>
#define MAXCAP 50 

void fillPin2D(int my2Darray[][50], int n){
	int i,j;
	for ( i=0; i<=n-1; i++){
		for (j=0; j<=n-1; j++){
			int x=rand() % 11;
			my2Darray[i][j]=x;	
		}
	}
}

void showPin2D(int my2Darray[][50], int n){
	int i,j;
	for (i=0; i<=n-1; i++){
		for ( j=0; j<=n-1; j++){
			printf("%d\t", my2Darray[i][j]);	
		}
	}
}

double findMeanLine(int my2Darray[][50], int n, int i){
	int j,sum=0;
		for (j=0; j<=n-1; j++){
			sum+= my2Darray[i][j];
		}
	double y=(double) sum / n;
	return y;
	
}

void showPinDouble1d(double avgLine[], int n){
	int i;
	printf("Function Call #1!\n");
	for (i=0; i<=n-1; i++){
				printf("The avg for Line %d is %.2f\n",i+1, avgLine[i]);
			}	
	
}

double findMeanCol(int my2Darray[][50], int n, int j){
	int i,sum=0;
		for (i=0; i<=n-1; i++){
			sum+= my2Darray[i][j];
		}
	double y=(double)sum / n;
	return y;
	
}

void showPinDouble1dCol(double avgCol[], int n){
	int i;
	printf("Function Call #2!\n");
	for (i=0; i<=n-1; i++){
				printf("The avg for Column %d is %.2f\n",i+1, avgCol[i]);
			}	
	
}

int findDsum(int my2Darray[][50], int n, int sum1, int sum2){
	int i,j=0;
	sum1=0;
	sum2=0;
		for (i=0; i<=n-1; i++){
			sum1+=my2Darray[i][i];
		}
		i=0;
		for (j=n-1; j>=0; j--){
			sum2+=my2Darray[i++][j];
		}
		printf("First Diagonal sum %d\n", sum1);
		printf("Second Diagonal sum %d\n", sum2);
		return sum1+sum2;
}
	
	
int main(){
	int x;
	srand(clock());
	do{
		printf("Give Me A Number Bigger Than 5\n");
		scanf("%d", &x);
	}while (!(x>5));
		int my2Darray[50][50];
		fillPin2D(my2Darray, x);
		showPin2D(my2Darray, x);
		double avgLine[50];
		int i;
			for (i=0; i<=x-1; i++){
				avgLine[i]=findMeanLine(my2Darray, x, i);
			}	
		showPinDouble1d(avgLine, x);
		double avgCol[50];
		int j;
		for (j=0; j<=x-1; j++){
				avgCol[j]=findMeanCol(my2Darray, x, j);
			}
		showPinDouble1dCol(avgCol, x);
		int sum1, sum2;
		printf("The Sum of both diagonals is %d\n", findDsum(my2Darray, x, sum1, sum2));
		
		
		
}

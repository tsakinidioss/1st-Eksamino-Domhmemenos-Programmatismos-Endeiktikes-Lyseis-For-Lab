#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <stdbool.h>
#include <time.h>
#define max 200

void fillPin(int n, int Pin[]){

	for (int i=0; i<=(n-1); i++){
			int randomnum = rand() % 10+1;
			Pin[i]= randomnum;
	}
	
}
void showPin(int n,int Pin[]){
	printf("The Pin is\n");
	for (int i=0; i<=(n-1); i++){
		printf("%d\n", Pin[i]);
	}
		
}

int findMax(int n, int Pin[]){
	int Max=Pin[0];
	int placeMax=0;
	int x=1;
	for (int i=1; i<=(n-1); i++){
		if (Max < Pin[i]){
			Max =Pin[i];
			placeMax= i;
		}
	}
	
	return placeMax;
}

int findMin(int n, int Pin[]){
	int Min=Pin[0];
	int placeMin=0;
	for (int i=1; i<=(n-1); i++){
		if (Min > Pin[i]){
			Min =Pin[i];
			placeMin = i;
		}
	}
	
	return placeMin;
}


int countAvg(int n,int Pin[]){
	int sum=0, pl=0;
	for (int i=0; i<=(n-1); i++){
		sum += Pin[i];
	}
	int mo = sum/n;
	for (int i=0; i<=(n-1); i++){
		if (Pin[i]>mo){
			pl++;
		}	
	}
	
	
	return pl;
}


int searchPThesiNum(int num, int Pin[], int n, bool found){
	int Thesi=0;
	for (int i=0; i<n; i++){
		if (num==Pin[i]){
			found=1;
			Thesi=i;
		}
	}
	return Thesi;
}



void Bubbledesc(int Pin[], int n){
	int temp;
	for (int i= n-1; i>=1; i--){
		for (int j =0; j<i; j++){
			if (Pin[j] < Pin[j+1]){
				temp=Pin[j+1];
				Pin[j+1]=Pin[j];
				Pin[j]=temp;
			}
		}
	}
}

int binarysearchPThesiNum(int num, int Pin[], int n, int start, int finish){
	int thesi=-1;
	int half;
		while (start<=finish && thesi==-1){
				half= (finish+start) / 2;
				if (Pin[half]<num){
					finish= half-1;
				}else if (Pin[half]>num){
					start= half+1;
				}else {
					thesi= half;
				}
		}
	return thesi;
}
void swapPin(int j, int Pin[]){
				int temp;
				temp=Pin[j+1];
				Pin[j+1]=Pin[j];
				Pin[j]=temp;
}

int main(){
	srand(clock());
	int n;
	do{
		printf("Give Me A Number Bigger Than 5\n");
		scanf("%d", &n);
	} while (n<=5);
	int Pin[max];
	fillPin(n,Pin);
	showPin(n,Pin);
	int thesi=findMax(n,Pin);
		printf("The Max is:%d In Place:%d\n", Pin[thesi] ,thesi);
	int thesi2=findMin(n,Pin);
		printf("The Min is:%d In Place:%d\n", Pin[thesi2] ,thesi2);
		printf("%d Stoixeia Einai Megalytera apo ton meso oro toy pinaka\n", countAvg(n,Pin));
		printf("Give a random number\n");
		int num;
		scanf("%d", &num);
	bool found=0;
	searchPThesiNum(num,Pin,n,found);
		if (found){
			printf("The Number %d was found in thesi: %d\n", num, searchPThesiNum(num,Pin,n,found));
		}else{
			printf("The number %d was not for in the array\n", num);
		}
	Bubbledesc(Pin,n);
	printf("The sorted array is: ");
	showPin(n,Pin);
		printf("Give a random number\n");
		int num2;
		scanf("%d", &num2);
		int start=0, finish=n-1;
			binarysearchPThesiNum(num2,Pin,n,start,finish);
			if (binarysearchPThesiNum(num2,Pin,n,start,finish)!=-1){
				printf("The number :%d was found in thesi:%d\n", num2, binarysearchPThesiNum(num2,Pin,n,start,finish));
			}else{
				printf("The number:%d wasnt found in the array\n", num2);
			}
			int f=n-1;
			int index= rand() % f;
		swapPin(index,Pin);
		showPin(n,Pin);
	system("Pause");
	return 0;
}
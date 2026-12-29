#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

struct upalilos{
	char name[30];
	int aM;
	int ePtyx;
	float HoursOver;
	float BasicWage;
	float tM;
}yp[50]
;


struct upalilos gemismaPedion(char n[], int AM, int EPtyx, float hoursOver2, float BasicWage2){
	struct upalilos yp;
	strcpy(yp.name,n);
	yp.aM=AM;
	yp.ePtyx=EPtyx;
	yp.HoursOver=hoursOver2;
	yp.BasicWage=BasicWage2;
	return yp;
}

void emfanisiPedion(struct upalilos yp, int n){

	printf("Your Name is: %s\nYour ID is: %d\n", yp.name, yp.aM);
		switch(yp.ePtyx){
		case 1:
			printf("Your Degree is: Didaktoriko\n");
			break;
		case 2:
			printf("Your Degree is: metaptyxiako\n");
			break;
		case 3:
			printf("Your Degree is: Bachelor\n");
			break;
		case 4:
			printf("Your Degree is: IEK\n");
			break;
		case 5:
			printf("Your Degree is: Epal/LYKEIO\n");
			break;
		case 6:
			printf("Your Degree is: Gymansio\n");
			break;
		case 7:
			printf("Your Degree is: Dimotiko\n");
			break;
	}
	printf("Your OverTime is: %.2f\nYour Basic Wage is: %.2f\n", yp.HoursOver, yp.BasicWage);
	printf("Your Final Wage is %.2f\n", yp.tM);
	
}

float returnTMisthos(struct upalilos yp){
	int Tmisthos = yp.BasicWage + yp.HoursOver*20;
	switch(yp.ePtyx){
		case 1:
			Tmisthos+=300;
			break;
		case 2:
			Tmisthos+= 150;
			break;
		case 3:
			Tmisthos+=100;
			break;
		case 4:
			Tmisthos+=50;
			break;}
	return Tmisthos;			
}

void setTMALL(struct upalilos yp[], int n){
for (int i =0; i<n; i++){
	yp[i].tM=returnTMisthos(yp[i]);
}
}

void swapYpiYpi1(struct upalilos yp[] , int n, int x){
		char temp[30];
		int TemPaM1;
        int TemPePtyx1;
        float TemPhoursOver1;
        float TemPBasicWage1;
		strcpy(temp,yp[n].name);
		strcpy(yp[n].name,yp[x].name);
		strcpy(yp[x].name,temp);
		TemPaM1=yp[n].aM;
		yp[n].aM=yp[x].aM;
		yp[x].aM=TemPaM1;
		TemPePtyx1=yp[n].ePtyx;
		yp[n].ePtyx=yp[x].ePtyx;
		yp[x].ePtyx=TemPePtyx1;
		TemPhoursOver1=yp[n].HoursOver;
		yp[n].HoursOver=yp[x].HoursOver;
		yp[x].HoursOver=TemPhoursOver1;
		TemPBasicWage1=yp[n].BasicWage;
		yp[n].BasicWage=yp[x].BasicWage;
		yp[x].BasicWage=TemPBasicWage1;
}

int returnThesiMaxTM(struct upalilos yp[],int n)
{
	float maxTM= yp[0].tM;
	int maxThesi=0;
	for (int i=1; i<n ; i++){
		if (yp[i].tM>maxTM){
			maxTM=yp[i].tM;
			maxThesi=i;
		}
	}
	return maxThesi;
}

int main(void){
	struct upalilos yp[50];
	int n;
	do{
		printf("Give me the number of employes at your company!cd\n");
		scanf("%d", &n);
	}while (!(n>2 && n<50));
		char name1[30];
        int aM1;
        int ePtyx1;
        float hoursOver1;
        float BasicWage1;
	for (int i =0; i<n; i++){
		printf("Give Employe #%d Name With No Spaces in Between First and Last Name\n", i+1);	 
	scanf("%29s", name1);
		printf("Give Me Employe #%d ID\n", i+1);
	scanf("%d", &aM1);
		printf("Give Me The type of Ptyxio of Employe #%d\n If Ptyxio=Didaktoriko Then type 1 \n If Ptyxio=Metaptyxiako Then type 2 \n if ptyxio=Bachelor then type 3 \n if ptyxio=IEK then type 4\n if you didnt attend a higer form of education type 5,6 or 7 to continue\n", i+1);
	scanf("%d", &ePtyx1);
		printf("Give me Employe #%d Overtime \n", i+1);
	scanf("%f", &hoursOver1);
		printf("Give me Employe #%d Wage\n", i+1);
	scanf("%f", &BasicWage1);
		yp[i]=gemismaPedion(name1,aM1,ePtyx1,hoursOver1,BasicWage1);
	}
		setTMALL(yp ,n);
	for (int i=0 ; i< n; i++){
		printf("for employe #%d\n", i);
		emfanisiPedion(yp[i], n);
	}
	int index= rand()%n-1;
		swapYpiYpi1(yp, index, index+1);
		printf("The employes #%d nad #%d have been swapped\n", index, index+1);
	for (int i=0 ; i< n; i++){
		printf("for employe #%d\n", i);
		emfanisiPedion(yp[i], n);
	}
	
	int xy = returnThesiMaxTM(yp, n);
	printf("Biggest Wage is\n");
	emfanisiPedion(yp[xy],xy);
	
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include <math.h>
#include <time.h>

struct upalilos{
        char name[30];
        int aM;
        int ePtyx;
        float hoursOver;
        float BasicWage;    
    };		    	
    struct upalilos yp1;
    struct upalilos yp2;

struct upalilos GemismaPedion(const char n[], int AM, int EPtyx, int hoursOver2, int BasicWage2)
{
	struct upalilos yp;
	strcpy(yp.name,n);
	yp.aM=AM;
	yp.ePtyx=EPtyx;
	yp.hoursOver=hoursOver2;
	yp.BasicWage=BasicWage2;
	return yp;
} 

double findTMisthos(double overTime, int Ptyxio, double BWage){
	int Tmisthos = BWage + overTime*20;
	switch(Ptyxio){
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
			break;
	}
	
	return Tmisthos;
}

void returnTmisthos(struct upalilos yp){
	
	double x=findTMisthos(yp.hoursOver,yp.ePtyx,yp.BasicWage);
	printf("Your Final Wage is:%.2f\n", x); 	
}

void emfanisiPedion(struct upalilos yp){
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
	printf("Your OverTime is: %.2f\nYour Basic Wage is: %.2f\n", yp.hoursOver, yp.BasicWage);
}

void findMaxTM(struct upalilos yp1, struct upalilos yp2){
	double x1=findTMisthos(yp1.hoursOver,yp1.ePtyx, yp1.BasicWage);
	double x2=findTMisthos(yp2.hoursOver,yp2.ePtyx,yp2.BasicWage);
	
	if (x1>x2){
		printf("The first emplyes wage is bigger\n");
	}else{
		printf("The second employes wage is bigger\n");
	}
}
void swapYp1Yp2(struct upalilos yp1, struct upalilos yp2){
	char temp[30];
		int TemPaM1;
        int TemPePtyx1;
        float TemPhoursOver1;
        float TemPBasicWage1;
		//swap char yp1, yp2
		strcpy(temp,yp1.name);
		strcpy(yp1.name,yp2.name);
		strcpy(yp2.name,temp);
		printf("employe name 1: %s employes name 2:%s", yp1.name, yp2.name);
		//swap am
		TemPaM1=yp1.aM;
		yp1.aM=yp2.aM;
		yp2.aM=TemPaM1;
		printf("employe am 1: %d employes am 2:%d", yp1.aM, yp2.aM);
		//swap ptyx
		TemPePtyx1=yp1.ePtyx;
		yp1.ePtyx=yp2.ePtyx;
		yp2.ePtyx=TemPePtyx1;
		printf("employe 1 degree is:");
			switch(yp1.ePtyx){
		case 1:
			printf("Didaktoriko\n");
			break;
		case 2:
			printf("Metaptyxiako\n");
			break;
		case 3:
			printf("Bachelor\n");
			break;
		case 4:
			printf("IEK\n");
			break;
		case 5:
			printf("Epal/LYKEIO\n");
			break;
		case 6:
			printf("Gymansio\n");
			break;
		case 7:
			printf("Dimotiko\n");
			break;
	}
	printf("and employe 2 degree is:");
			switch(yp2.ePtyx){
		case 1:
			printf("Didaktoriko\n");
			break;
		case 2:
			printf("Metaptyxiako\n");
			break;
		case 3:
			printf("Bachelor\n");
			break;
		case 4:
			printf("IEK\n");
			break;
		case 5:
			printf("Epal/LYKEIO\n");
			break;
		case 6:
			printf("Gymansio\n");
			break;
		case 7:
			printf("Dimotiko\n");
			break;
	}
	

	
	TemPhoursOver1=yp1.hoursOver;
	yp1.hoursOver=yp2.hoursOver;
	yp2.hoursOver=TemPhoursOver1;
	printf("employe overtime 1: %.2f employes overtime 2: %.2f\n", yp1.hoursOver, yp2.hoursOver);	

	TemPBasicWage1=yp1.BasicWage;
	yp1.BasicWage=yp2.BasicWage;
	yp2.BasicWage=TemPBasicWage1;
	printf("employe basic wage 1: %.2f employes basic wage 2: %.2f\n", yp1.BasicWage, yp2.BasicWage);
	
}

int main(void){
    
    yp1=GemismaPedion("Giannis",2020563,3,4.0,12000.00);
	emfanisiPedion(yp1);
	returnTmisthos(yp1);
		char name1[30];
        int aM1;
        int ePtyx1;
        float hoursOver1;
        float BasicWage1;
		printf("Give A Name\n");	 
	scanf("%s",name1);
		printf("Give Me An ID\n");
	scanf("%d", &aM1);
		printf("Give Me The type of Ptyxio\n If Ptyxio=Didaktoriko Then type 1 \n If Ptyxio=Metaptyxiako Then type 2 \n if ptyxio=Bachelor then type 3 \n if ptyxio=IEK then type 4\n if you didnt attend a higer form of education type 5,6 or 7 to continue\n");
	scanf("%d", &ePtyx1);
		printf("Give me Overtime \n");
	scanf("%f", &hoursOver1);
		printf("Give me Your Wage\n");
	scanf("%f", &BasicWage1);
		yp2=GemismaPedion(name1, aM1, ePtyx1, hoursOver1, BasicWage1);
	emfanisiPedion(yp2);
	returnTmisthos(yp2);
	findMaxTM(yp1,yp2);
	
	//swap
		char temp[30];
		int TemPaM1;
        int TemPePtyx1;
        float TemPhoursOver1;
        float TemPBasicWage1;
		//swap char yp1, yp2
		strcpy(temp,yp1.name);
		strcpy(yp1.name,yp2.name);
		strcpy(yp2.name,temp);
		printf("employe name 1: %s \n employes name 2:%s\n", yp1.name, yp2.name);
		//swap am
		TemPaM1=yp1.aM;
		yp1.aM=yp2.aM;
		yp2.aM=TemPaM1;
		printf("employe am 1: %d \n employes am 2:%d\n", yp1.aM, yp2.aM);
		//swap ptyx
		TemPePtyx1=yp1.ePtyx;
		yp1.ePtyx=yp2.ePtyx;
		yp2.ePtyx=TemPePtyx1;
		printf("employe 1 degree is:");
			switch(yp1.ePtyx){
		case 1:
			printf("Didaktoriko\n");
			break;
		case 2:
			printf("Metaptyxiako\n");
			break;
		case 3:
			printf("Bachelor\n");
			break;
		case 4:
			printf("IEK\n");
			break;
		case 5:
			printf("Epal/LYKEIO\n");
			break;
		case 6:
			printf("Gymansio\n");
			break;
		case 7:
			printf("Dimotiko\n");
			break;
	}
	printf("\n and employe 2 degree is:");
			switch(yp2.ePtyx){
		case 1:
			printf("Didaktoriko\n");
			break;
		case 2:
			printf("Metaptyxiako\n");
			break;
		case 3:
			printf("Bachelor\n");
			break;
		case 4:
			printf("IEK\n");
			break;
		case 5:
			printf("Epal/LYKEIO\n");
			break;
		case 6:
			printf("Gymansio\n");
			break;
		case 7:
			printf("Dimotiko\n");
			break;
	}
	

	
	TemPhoursOver1=yp1.hoursOver;
	yp1.hoursOver=yp2.hoursOver;
	yp2.hoursOver=TemPhoursOver1;
	printf("employe overtime 1: %.2f\n employes overtime 2: %.2f\n", yp1.hoursOver, yp2.hoursOver);	

	TemPBasicWage1=yp1.BasicWage;
	yp1.BasicWage=yp2.BasicWage;
	yp2.BasicWage=TemPBasicWage1;
	printf("employe basic wage 1: %.2f\n employes basic wage 2: %.2f\n", yp1.BasicWage, yp2.BasicWage);
	
	swapYp1Yp2(yp1,yp2);
	
}

#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <time.h>

typedef struct{
    char *name;
    int aM;
    int ePtyx;
    float hoursOver;
    float basicWage;
    float tM;
} upalilos;

 upalilos gemismaPedion(const char *name1,int am,int eptyx,float hoursover,float basicwage){
    upalilos yp;
    yp.name=malloc(strlen(name1)+1 *sizeof(char));
    strcpy(yp.name,name1);
    yp.aM=am;
    yp.ePtyx=eptyx;
    yp.hoursOver=hoursover;
    yp.basicWage=basicwage;
    return yp;

}


float returnTMisthos( upalilos *yp){
	float Tmisthos = yp->basicWage + yp->hoursOver*20;
	switch(yp->ePtyx){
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

void setTMALL(upalilos *yp, int n){
for (int i =0; i<n; i++){
	(yp+i)->tM=returnTMisthos(yp+i);
}
}
void emfanisiPedion(upalilos *yp, int i){
        printf("Employes #%d\n", i+1);
	    printf("Your Name is: %s\nYour ID is: %d\n", (yp+i)->name, (yp+i)->aM);
		switch((yp+i)->ePtyx){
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
	printf("Your OverTime is: %.2f\nYour Basic Wage is: %.2f\n", (yp+i)->hoursOver, (yp+i)->basicWage);
	printf("Your Final Wage is %.2f\n", (yp+i)->tM);
    
}

void swapYpiYpi1( upalilos *yp, int n, int x){
	upalilos temp;

    temp = *(yp+n);
    *(yp+n)= *(yp+x);
    *(yp+x)= temp;
}
int returnThesiMaxTM( upalilos *yp,int n)
{
	float maxTM= (yp+0)->tM;
	int maxThesi=0;
	for (int i=1; i<n ; i++){
		if ((yp+i)->tM>maxTM){
			maxTM=(yp+i)->tM;
			maxThesi=i;
		}
	}
	return maxThesi;
}


int main(void){
    srand(time(NULL));
    int n;
	do{
		printf("Give me the number of employes at your company!\n");
		scanf("%d", &n);
	}while (!(n>=2 && n<=50));
        upalilos *yp=malloc(n* sizeof(upalilos));
        char *name1=malloc(50 *sizeof(char));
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
		 *(yp+i)=gemismaPedion(name1,aM1,ePtyx1,hoursOver1,BasicWage1);
	}

    free(name1);
    setTMALL(yp,n);
    for (int i=0; i<n; i++){        
        emfanisiPedion(yp,i);
    }    
    int index= rand()%(n-1);
    swapYpiYpi1(yp, index, index+1);
    printf("The employes #%d nad #%d have been swapped\n", index, index+1);

	for (int i=0; i<n; i++){        
        emfanisiPedion(yp,i);
    }   

	int xy = returnThesiMaxTM(yp, n);
	printf("Biggest Wage is\n");
	emfanisiPedion(yp,xy);
    
    for (int i=0; i<n; i++){
        free((yp+i)->name);
    }
    
    free(yp);
}
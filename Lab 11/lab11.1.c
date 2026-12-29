#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

void fillPin(int n,int *p){
    srand(clock());
    for (int i=0; i<n; i++){
        *(p+i)= rand()%11;
    }
}

void showPin(int n ,int *p){
    for (int i=0; i<n; i++)
    {
        printf("%d\t", *(p+i));
    }
    printf("\n");
}

int findthesiMax(int n, int *p){
    int max= *p;
        for (int i=1; i<n; i++){
            if (max<*(p+i)){
                max= *(p+i);
                
            }
        }
        return max;
}

int findthesiMin(int n, int *p){
    int min= *p; 
        for (int i=1; i<n; i++){
            if (min>*(p+i)){
                min=*(p+i);
                
            }
          
        }
        return min;
}

int countAvg(int n, int *p, double *avg){
    int sum=0;
    for (int i=0; i<n; i++){
        sum+=*(p+i);
    }
    *avg=(double)sum/n;
     int count=0;
    for (int i=0; i<n; i++){
        if (*(p+i)>(*avg)){
            count++;
        }
    }
    return count;
}

int searchPthesiNum(int n, int *p, int num ){
    int found=-1;
    for (int i=0; i<n; i++){
        if (*(p+i)==num){
            found=i+1;
        }
    }
    return found;
}

void bubbleDesc(int n, int *p){
int temp;
    for (int end=n-1; end>=1; end-- ){
        for (int i=0; i<end; i++){
            if(*(p+i+1)>*(p+i)){
                temp =*(p+i+1);
                *(p+i+1)=*(p+i);
                *(p+i)= temp;
            }
        }
    }

}

int binarysearchPThesiNum(int *p , int s,int e, int num){
    int found=-1;
    int m;
    while (s<=e ){
        m=(e+s)/2;
            if (*(p+m)>num){
                s=m+1;
            }else if(*(p+m)<num){
                e=m-1;
            }else{
                found=m+1;
                break; 
            }
    }
    return found;
}

int binarysearchPThesiNumRec(int a[], int s, int e, int num){
    int m=(e+s)/2;
    if (s>e){
            return -1;
        }
        if (a[m]>num){
            return binarysearchPThesiNumRec(a, m+1, e, num);
            
        }else if (a[m]<num){
            return binarysearchPThesiNumRec(a, s, m-1, num);
            
        }else {
            return m+1;
        }
        
}

int binarysearchPThesiNumREcPointers(int *p,int s, int e, int num){
    int m=(e+s)/2;
        if (s>e){
            return -1;
        }
        if (*(p+m)> num){
            return binarysearchPThesiNumREcPointers(p, m+1, e, num);
        }else if (*(p+m)< num){
            return binarysearchPThesiNumREcPointers(p, s, m-1, num);
       }else {
        return m+1;
       }
}

void swapPin(int *p,int index, int indexx){
    int temp = *(p+indexx);
    *(p+indexx)=*(p+index);
    *(p+index)=temp;
}


int main(void){
        int x;
        
    do{
        printf("Give me a number bigger than 5 and smaller than 50!\n");
        scanf("%d", &x);
    }while (!(x>5 && x<=50));
        int *pArray;
        pArray=(int *)malloc(x *sizeof(int));
        fillPin(x, pArray);
        showPin(x, pArray);
    int y= findthesiMax(x, pArray);
    printf("The biggest number in the array is:%d\n", y);
    int z=findthesiMin(x, pArray);
    printf("The smallest number in the array is:%d\n", z);
        double avg;
        int above=countAvg(x, pArray, &avg);
        printf("The average of the numbers is:%.2f\n", avg);
        printf("The numbers above the average are:%d\n", above);
    int num;
        do{
            printf("Give me a random Number from 0-10!\n");
            scanf("%d", &num);
        }while (!(num>=0 && num<=10)) ;
    int f=searchPthesiNum(x, pArray, num);
            if (f!=-1){
                printf("1stThe number %d was found in the array at the place #%d\n", num, f);
            }else{
                printf("1stThe number %d was NOT found in the array\n", num);
            }
        bubbleDesc(x, pArray);
        showPin(x, pArray);
        int start=0, end=x;
        int thesi=binarysearchPThesiNum(pArray, start, end, num);
            if (thesi!=-1){
               printf("2ndThe number %d was found in the array at the place #%d\n", num, thesi);
            }else{
                printf("2ndThe number %d was NOT found in the array\n", num);
            }
                    int thesi2= binarysearchPThesiNumRec(pArray, start, end, num);
            if (thesi2!=-1){
               printf("3rdThe number %d was found in the array at the place #%d\n", num, thesi2);
            }else{
                printf("3rdThe number %d was NOT found in the array\n", num);
            }

            int thesi3=binarysearchPThesiNumREcPointers(pArray, start, end, num);
            if (thesi3!=-1){
               printf("4rdThe number %d was found in the array at the place #%d\n", num, thesi2);
            }else{
                printf("4rdThe number %d was NOT found in the array\n", num);
            }


            srand(clock());
            int index=rand()%x-1;
            printf("The places %d nad %d will be swapped \n", index, index+1);
            swapPin(pArray, index , index+1);
            showPin(x, pArray);
            free(pArray);
            return 0;
}           


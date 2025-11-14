#include<stdio.h>
int main(){
    int marks[10];
    for(int i=0;i<10;i++){
        printf("enter marks of %d",i);
scanf("%d",&marks[i]);
    }
    for(int i=0;i<10;i++){
        if(marks[i]<35){
            printf("index of number having marks less than 35 %d\n",i);
        }
    }
    return 0;
}
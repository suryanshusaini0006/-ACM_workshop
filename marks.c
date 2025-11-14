/* write a program to print index of marks if marks 
are less than 35 */
#include<stdio.h>
int main(){
    int marks[10];
    for(int i=0;i<10;i++){
        printf("enter marks %d",i);
        scanf("%d",&marks[i]);
    }
    for(int i=0;i<10;i++){
        if(marks[i]<35){
            printf("%d",i);
        }

    }
        return 0;
}
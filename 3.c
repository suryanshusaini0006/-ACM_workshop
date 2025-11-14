// how we can read data from array using loop
#include<stdio.h>
int main(){
    int stu[5];
    printf("Enter 5 student roll numbers:\n");
    for (int i=0;i<5;i++){
        scanf("%d",&stu[i]);
    }
    for (int i=0;i<5;i++){
        printf("%d\n", stu[i]);
    }
    
    
    return 0;
}
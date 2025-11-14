// how we can read data from array using loop
#include<stdio.h>
int main(){
    int size;
    printf("enter size");
    scanf("%d",&size);
    int stu[size];
    printf("Enter students roll numbers:\n", size);
    for (int i=0;i<size;i++){
        scanf("%d",&stu[i]);
    }
    for (int i=0;i<size;i++){
        printf("%d\n", stu[i]);
    }
    
     
    return 0;
}

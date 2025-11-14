#include<stdio.h>
int main(){
    int arr[5];
    int multiply=1;
    for(int i=0;i<5;i++){
        printf("enter number %d ",i);
        scanf("%d",&arr[i]);
        multiply=multiply*arr[i];

    }
    printf("%d",multiply);

        return 0;
}
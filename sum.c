#include<stdio.h>
int main(){
    int i;
    int arr[10];
    int sum=0;
    for(i=0;i<10;i++){
        printf("enter %d number",i);
        scanf("%d",&arr[i]);
        sum=sum+arr[i];
    }
    
    printf("%d",sum);
        

    return 0;
}
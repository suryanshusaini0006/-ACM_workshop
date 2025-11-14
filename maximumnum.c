#include<stdio.h>
int main(){
    int max;
    int arr[5];
    for(int i=0;i<=4;i++){
        scanf("%d",&arr[i]);
    }
    max=arr[0];
    for(int i=0;i<=4;i++){
        if(arr[i]>max){
            max=arr[i];
         }
     }
     printf("%d",max);
        return 0;
}
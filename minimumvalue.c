#include<stdio.h>
int main(){
    int arr[5];
    int min;
    for(int i=0;i<5;i++){
        scanf("%d",&arr[i]);
        
        }
        for(int i=0;i<5;i++){
        min=arr[0];
        if(min>arr[i]){
            min=arr[i];
        }
    }

    printf("%d\n",min);

        return 0;
}
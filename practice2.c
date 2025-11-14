#include<stdio.h>
int main(){
    int arr[5];
    int multiple=1;
    for(int i=0;i<5;i++){
        printf("enter numbers ");
        scanf("%d",&arr[i]);
        multiple =multiple*arr[i];
    }
    printf("%d\n",multiple);
    return 0;
}
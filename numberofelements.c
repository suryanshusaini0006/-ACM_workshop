/* Count the number of elements in given array 
greater than a given number x, x=4 */

#include<stdio.h>
int main(){
    int arr[10];
    int count=0;
    int x=4;
    for(int i=0;i<10;i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<10;i++){
        if(arr[i]>x){
            count++;

        }
    }
    printf("number of elements greater than %d is %d\n",x,count);
        return 0;
}
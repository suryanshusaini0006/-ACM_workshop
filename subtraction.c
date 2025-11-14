/*Find the difference between the sum of elements at 
even indices to the sum of elements at odd indices.*/

#include<stdio.h>
int main(){
    int arr[8];
    int sum_odd=0;
     int sum_even=0;
     int difference=0;
    for(int i=0;i<8;i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<8;i++){
        if(arr[i]%2==0){
           
            sum_even=sum_even+arr[i];
        }
        else{
            
            sum_odd=sum_odd+arr[i];
        }
    difference=sum_even - sum_odd;

        
    }
    printf("difference between sum of even and odd numbers is %d\n",difference);
        return 0;
}
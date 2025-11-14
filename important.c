/*Given an array of integers, change the value 
of all odd indexed elements to its second multiple
 and increment all even indexed value by 10*/
 #include<stdio.h>
 int main(){
    int arr[6];
    for(int i=0;i<6;i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<6;i+=2){
        arr[i]=arr[i]+10;
        printf(" even elements %d\n",arr[i]);
    }
    for(int i=1;i<6;i=i+2){
        arr[i]=arr[i]*2;
        printf(" odd elements %d\n",arr[i]);
    }

        return 0;
 }
 
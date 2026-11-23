// find the sum and average of an array of numbers
#include<stdio.h>

int main(){
    int arr[]={1,2,3,4,5,6};
    int sum =0,n=6;
    float avg;

    for(int i=0; i<n; i++){
        sum=sum+arr[i];
    }

    avg= (float)sum/n;
    printf("Sum =%d\n", sum);
    printf("Average=%f\n", avg);

    return 0;    
}
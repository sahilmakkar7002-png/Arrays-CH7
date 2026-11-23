// print the smallest number in an array of numbers
#include<stdio.h>

int main(){
    int n = 6, min;
    int arr[100]={ 1,2,3,4,5,6};

    for(int i=0; i<n; i++){
        scanf("%d", arr[i]);
    }

    min=arr[0];
    for(int i=1;i<n; i++){
        if(arr[i]<min){
            min=arr[i];
        }
    }

    printf("Smallest number=%d\n", min);
}
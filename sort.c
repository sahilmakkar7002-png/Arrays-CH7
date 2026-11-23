// sort an array in ascending order
#include<stdio.h>

int main(){
    int arr[]= {5,6,4,1,2,3};
    int n=6;

    for(int i=0; i<n; i++){
        for(int j=i+1; j<n; j++){
            if(arr[i]>arr[j]){
                int temp= arr[i];
                arr[i]= arr[j];
                arr[j]= temp;
            }
        }
    }

    for(int i=0; i<n; i++){
        printf("Ascending order=%d\n", arr[i]);
    }
    return 0;
}
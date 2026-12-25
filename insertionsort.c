// inertion sort eg. cards shuffling

#include<stdio.h>

void insertionSort(int arr[], int n){
    for(int i=1; i<n; i++){
        int curr=arr[i];
        int prev=i-1;

        while(prev>=0 && arr[prev]>curr){
            arr[prev+1]=arr[prev];
            prev--;
        }
        arr[prev+1]=curr;
    }
}
void printArr(int arr[], int n){
    for(int i=0; i<n; i++){
        printf("%d", arr[i]);
    }
    printf("\n");
}


int main(){
    int arr[]={4,2,3,1,5};
    int n=5;

    insertionSort(arr, n);
    printArr(arr, n);

    return 0;
}

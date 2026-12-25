// sorting means arranging data in a particular order

// bubble sort compares two adjacent elements and push the larger element to the last
#include<stdio.h>

void swap(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

void bubbleSort(int arr[], int n){
    for(int i=0; i<n-1; i++){            // time =0(n^2)
        for(int j=0; j<n-i-1; j++){
            if(arr[j]>arr[j+1]){
                swap(&arr[j], &arr[j+1]);
            }
        }
    }
}

void printArr(int arr[], int n){
    for(int i=0; i<n; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main(){
    int arr[]={4,1,5,2,3};
    int n=5;

    bubbleSort(arr,n);
    printArr(arr, n);

    return 0;
    
}
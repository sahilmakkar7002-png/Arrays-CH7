// seletcion sort is a type of sorting algorithm that selects the smallest element from an unsorted part of the array and swaps it with the first unsorted element. This process is repeated until the entire array is sorted.
#include<stdio.h>

void swap(int *a, int *b){
    int temp=*a;
    *a=*b;
    *b=temp;
}

void selectionSort(int arr[], int n){
    for(int i=0; i<n-1; i++){      
        int smallestIdx=i;     // considering th first element of the insorted array to be smallest 
        for(int j=i+1; j<n; j++){
            if(arr[j]<arr[smallestIdx]){
                smallestIdx=j;
            }
        }
        swap(&arr[i], &arr[smallestIdx]);
    }
}

void printArr(int arr[], int n){
    for(int i=0; i<n; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main(){
    int arr[]= { 64, 25, 12, 22, 11};
    int n=5;

    selectionSort(arr,n);
    printArr(arr, n);

    return 0;

}
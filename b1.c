// calculating binary search

#include<stdio.h>

int binarySearch(int arr[], int n, int tar){
    int st=0, end=n-1;  // st = starting of an array, n=number of elemnts

    while(st<=end){
        int mid= st+(end-st)/2;

        if(tar>arr[mid]){
            st=mid+1;
        }
        else if(tar<arr[mid]){
            end=mid-1;
        }
        else{
            return mid;
        }

    }

    return -1;  // if element not found
}

int main(){
    int arr1[]={-1, 0,3,4,5,9,12};
    int tar1=12;

    int arr2[]={-1, 0,3,5,9,12};
    int tar2=0;

    printf("Element %d is found at index %d\n", tar1, binarySearch(arr1, 7, tar1));
    printf("Element %d is found at index %d\n", tar2, binarySearch(arr2, 6,tar2));
    return 0;
}
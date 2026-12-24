// basic binary search implementation in C
#include<stdio.h>

int binarySearch(int arr[], int n, int tar){
    int st=0, end=n-1;

    while(st<=end){
        int mid= (st+end)/2;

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
    return -1;
}

int main(){
    int arr[]= { 10,20,30,40,50};
    int tar =30;
    int n=5;

    printf("Element %d is found at index %d\n", tar, binarySearch(arr, n, tar));
    return 0;
}
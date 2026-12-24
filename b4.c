// finding the last occurence of an element in a sorted array

#include<stdio.h>

int binarySearch(int arr[], int n, int tar){
    int st=0, end=n-1;
    int ans= -1;

    while(st<=end){
        int mid= st+(end-st)/2;

        if(tar== arr[mid]){
            ans=mid;
            st=mid +1;
        }

        else if(tar>arr[mid]){
            st=mid +1;
        }

        else{
            end=mid-1;
        }

    }
    return ans;
}

int main(){
    int arr[]={1,2,2,2,3,4 };
    int tar=2;
    int n=6;


    printf("Last occurence of element = %d\n", binarySearch(arr, n, tar));

    return 0;
}

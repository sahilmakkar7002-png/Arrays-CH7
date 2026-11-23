// print the largest number in an array of numbers
#include<stdio.h>
int main(){
    int n =6, max;
    int arr[]={ 1,2,3,4,5,6};

    for(int i=0; i<n; i++){
        scanf("%d", &arr[i]);
    }
    max= arr[0];

    for(int i=1; i<n; i++){
        if(arr[i]> max){
            max=arr[i];
        }
    }
    printf("Largest element =%d\n", max);
    return 0;
}
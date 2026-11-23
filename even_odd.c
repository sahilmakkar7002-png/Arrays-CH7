#include<stdio.h>
int main(){
    int arr[]={1,2,3,4,5,6};
    int n=6, even=0, odd=0;

    for(int i=0; i<n; i++){
        if(arr[i]%2!=0){
            even++;
        }
        else{
            odd++;
        }
    }

    return 0;
}
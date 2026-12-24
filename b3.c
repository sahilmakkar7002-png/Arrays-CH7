// finding the first occurence of an element in a sorted array using binary search
#include<stdio.h>


int binarySearch(int arr[], int n, int tar){
    int st=0, end=n-1, ans=-1;

    while(st<=end){
        int mid=st+(end-st)/2;

        if(tar>arr[mid]){
            st=mid+1;
        }

        else if(tar==arr[mid]){  // last occurence k liye st=mid+1
            ans=mid;
            end=mid-1;
        }
         else{
            end=mid-1;
        }
    }
    return ans;
}

int main(){
    int arr[]={1,2,2,2,3,4};
    int tar=2;
    int n=6;
    int ans=-1;

    ans=binarySearch(arr, n, tar);
    printf("First occurence is %d\n", ans);
    return 0;
}

// #include<stdio.h>

// int main()
// {
//     int arr[]={1,2,2,2,3,4};
//     int n=6, target=2;

//     int st=0, end=n-1;
//     int ans=-1;

//     while(st<=end)
//     {
//         int mid=st+(end-st)/2;

//         if(arr[mid]==target)
//         {
//             ans=mid;
//             st=mid+1;
//         }
//         else if(arr[mid]<target)
//         {
//             st=mid+1;
//         }
//         else
//         {
//             end=mid-1;
//         }
//     }

//     printf("Last occurrence = %d",ans);

//     return 0;
// }
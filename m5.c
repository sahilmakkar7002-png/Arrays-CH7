// allocate memory for five numbers and dynamically increase it to 8 numbers
#include<stdio.h>
#include<stdlib.h>

int main(){
    int *ptr;
    ptr=(int *) calloc(5, sizeof(int));
    printf("Enter number(5):");
    for(int i=0; i<5; i++){
        scanf("%d", &ptr[i]);
    }

    ptr=realloc(ptr, 8);
    printf("Enter number(8):");
    for(int i=0; i<8; i++){
        scanf("%d", &ptr[i]);
    }

    //print
    for(int i=0; i<8; i++){
        printf("Number %d = %d\n",i, ptr[i]);
    }
    return 0;
}
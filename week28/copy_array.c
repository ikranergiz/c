#include <stdio.h>
#include <stdlib.h>

#define SIZE 30

void print_array(int* p, int size){
    for (int i = 0; i < size; ++i){
        if (i && !(i % 10)){
            printf("\n");
        }
        printf("%d ", *(p + i));
    }
    printf("\n");
}

void copy_array(int* pdest, const int* psource, int size){
    while(size--)
        *pdest++ = *psource++;
}

void setArrayRandom(int* p, int size){
    for (int i = 0; i < size; ++i){
        p[i] = rand() % 100;
    }
}

int main(){

    int arr1[SIZE], arr2[SIZE] = {0};
    setArrayRandom(arr1, SIZE);

    print_array(arr1, SIZE);
    print_array(arr2, SIZE);

    //copy_array(arr2, arr1, SIZE);
    copy_array(arr2 + 10, arr1 + 20, 10);
    print_array(arr2, SIZE);



}
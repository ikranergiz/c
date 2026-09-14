#include <stdio.h>

#define SIZE 10


void reverse_copy(int* pdest, const int* psource, int size){
    
    for (int i = 0; i < size; ++i)
        pdest[i] = psource[size - 1 - i];
}

void reverse_copy2(int* pdest, const int* psource, int size){
    
    /* int* p = pdest + size;
    while(size--)
        *--p = *psource++; */

    pdest += size;
    while(size--)
        *--pdest = *psource++;
    
}
int main(){
    
    int a[SIZE] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int b[SIZE];
}
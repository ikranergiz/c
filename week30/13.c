#include <stdio.h>

#define SIZE 10

int* search_in_array(const int* p, int size, int key){
    for (int i = 0; i < size; ++i){
        if (p[i] == key)
            return (int*)(p + i);
    }
    return NULL;
}

int main(){
    int arr[SIZE] = {40, 1, 9, 23, 33, 78, 16, 10, 10, 10};
    int key = 3;

    int* p = search_in_array(arr, SIZE, key);
    if (!p){
        printf("bulunamadi");
    }
    else {
        printf("bulundu.. %ld indisli elemanı.", p - arr);
    }
}

#include <stdio.h>

#define SIZE 10
void swap(int* p1, int* p2){
    int temp = *p1;
    *p1 = *p2;
    *p2 = temp;
}

int* get_array_min(const int* ptr, int size){
    int min = *ptr;
    int idx_min = 0;

    for (int i = 1; i < size; ++i){
        if (min > ptr[i]){
            min = *(ptr + i);
            idx_min = i;
        }
    }
    return (int*)(ptr + idx_min);
}

int* selection_sort(int* p, int size){
    for (int i = 0; i < size - 1; ++i){ // size - 2, son eleman (size - 1) zaten yerleşmiş olacak
        swap(p + i, get_array_min(p + i, size - i));
    }
    return p;
}

void print_array(const int* p, int size){
    for (int i = 0; i < size; ++i){
        printf("%d ", *p++);
    }
    printf("\n");
}

int main(){

    int arr[SIZE] = {40, 1, 9, 23, 33, 78, 16, 10, 10, 10};
    selection_sort(arr, SIZE);
    selection_sort(arr, SIZE); // discard the return value

    print_array(selection_sort(arr, SIZE), SIZE); // esnek kullanım

}
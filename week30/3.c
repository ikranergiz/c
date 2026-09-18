#include <stdio.h>

#define SIZE 10

// Dikkat! Değerleri takas ediyoruz
void swap(int* p1, int* p2){
    int temp = *p1;
    *p1 = *p2;
    *p2 = temp;
}
void print_array(const int* p, int size){
    for (int i = 0; i < size; ++i){
        printf("%d ", *p++);
    }
    printf("\n");
}

int main(){

    int arr[SIZE] = {40, 1, 9, 23, 33, 78, 16, 10, 10, 10};
    print_array(arr, SIZE);
    swap(arr + 3, arr + 8);
    print_array(arr, SIZE);

}
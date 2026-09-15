#include <stdio.h>

void swap(int* p1, int* p2){
    int temp = *p1;
    *p1 = *p2;
    *p2 = temp;
}
void reverse_array(int* p, int size){
    int* pend = p + size;
    while (p < pend){
        swap(p++, --pend);
    }
}

void print_array(const int* p, int size){
    for (int i = 0; i < size; ++i){
        printf("%d ", *p++);
    }
    printf("\n");
}
int main(){

    int arr[10] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};
    print_array(arr, 10);
    reverse_array( arr ,10);
    print_array(arr, 10);

}
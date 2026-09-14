#include <stdio.h>

void swap(int* p1, int* p2){
    int temp = *p1;
    *p1 = *p2;
    *p2 = temp;
}

void reverse_array(int* p, int size){
    int* p_end = p + size; // bittiği yerin adresi
    for (int i = 0; i < size / 2; ++i){
        swap(p++, --p_end);
    }
}
int main(){
    int arr[20] = {0};
    int* p1 = arr + 5;
    int* p2 = arr + 3;

    printf("%ld\n", &arr[13] - &arr[4]);
    printf("%ld\n", &arr[4] - &arr[13]);
    printf("%ld\n", (arr + 4) - (arr + 5));
    printf("%ld\n", p1 - p2);
    
    // Kodlarda bu işlemi kullanacağız.
    
    int x = 5, y = 12;
    int* p1 = &x;
    int* p2 = &y;

    int n = p1 - p2; // ub değil ama manasız

    /*
    ptr bir pointer değişken a dizisinin bir elemanını gösteriyor.

    ptr - a --> ptr'nin gösterdiği dizi elemanının INDEXI

    a + idx --> idx'in ADRESI
    
    */
}
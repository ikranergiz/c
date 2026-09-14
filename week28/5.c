#include <stdio.h>




int main(){
    //1
    int* ptr; // otomatik ömürlü, ilk değer VERİLMEMİŞ pointer garbage değerde
    *ptr = 55; //ub, invalid pointer

    int x = 10;
    ptr = &x;

    //2
    int a[10] = {0};
    int* p1 = a + 11; // invalid pointer
    int* p2 = a - 1; // invalid pointer

    //3 "dangling pointer" bu da invalid pointer
    // dinamik ömürlü nesnelerde
    
    int* pointer;
    //* burada geçersiz

    if (1){

        int x = 10;
        ptr = &x; // burada geçerli
    }
    //burada da invalid

    //4
    int arr[4] = {0};
    int* p = arr + 4; // valid pointer

    
}
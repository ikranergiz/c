#include <stdio.h>


int main(){

    int a[5] = {0};
    int* p = a + 5; // legal
    // &a[5] ub değil a + 5 de

    // *p ub
    --p; // legal, son elemanın adresi
}
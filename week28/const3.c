#include <stdio.h>

int main(){

    // const T*'dan T* dönüşüm izin verme
    // T* dan const T* sorun yok.

    int x = 10;
    const int cx = 210;
    int *ptr = &x; // legal 

    const int* cptr = &x; // legal

    // &x -> int*
    // &cx -> const int*
    // ptr -> int*
    //cptr -> const int*

    // ptr = &cx; const int* dan int* zorladım sentaks hatası

    cptr = ptr;
    cptr = &cx;
    ptr = cptr; // const T*'dan int* a 

    //bilerek yapmak için
    const int x = 10;
    int* p = (int*) &x;

    // void foo(T* p) bu fonk veri aktaracak, değişkenin değerini değiştirecek
    // foo'ya (parametrede const olmayan func) "set func" "mutator" "setter"

    //void bar(const T*); değerini kullanacak
    //void bax(T const *);
}
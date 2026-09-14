#include <stdio.h>

int main(){

    // pointerlar ve const 

    // int* const p = expr; -1-

    // const int * p = expr; -2-
    // int const * p = expr; -2-

    const int d1 = 10; // aynı konvensiyon 1
    int const d2 = 10; // aynı konvensiyon 2

    int x = 4;
    int y = 5;

    // -1-
    int * const p = &x; 
    //const pointer to int
    // top-level const
    // right const 

    // p değişkeninin değeri değişmeyecek, hep x'i gösterecek
    // p = &y; bu sentaks hatası
    // *p = 9; bu legal

    // -2-
    const int * p2 = &x; 
    //pointer to const int
    // low-level const (C++)
    // left const

    // p'nin gösterdiği nesneyi değiştirmeyeceğim
    // *p salt okuma amacıyla kullanılacak

    int dizi[] = {3, 6 ,8, 9};
    const int* p = dizi;

    //*p, p[2] bunlar sentaks hatası

    const int * const cvar = &x; // const pointer to const int

    int new = 10;
    const int *pn = &x;
    int* po = &x;

    // *pn = 89; // error
    *p = 0; // legal
    new = 20; // legal

    const int deg1 = 4, deg3 = 9; // const hepsini niteler

    const int x1 = 10;
    int* ptr_x1 = &x; // sentaks hatası bu ill-formed kod uyarı verebilir, hata vermek zorunda değil.

    // x1 değişmeyeceğim diyor ama ptr_x1 değişebilirim diyor
    
    
    


}
#include <stdio.h>


void foo(int* p, int size);
void foo_alternative(int p[], int size);
// Alternatif gösterim
void foo_alternative(int p[10], int size); // 0 veya negatif olmadıkça hata olmaz.

void func(int* p){
    // int sizeof 4, p pointer 8 byte
    printf("%zu\n", sizeof(p) / sizeof(p[0])); // 2
}

// p[] alternatif notasyon
void func2(int p[]){
    // int sizeof 4, p pointer 8 byte
    printf("%zu\n", sizeof(p) / sizeof(p[0])); // 2
}

int main(){
    int a[100] = {0};
    func(a);
    printf("%zu\n", sizeof(a));

    int x = 10;
    func(&x);
    func2(&x);

}
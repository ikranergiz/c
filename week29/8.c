#include <stdio.h>

int* foo(int* p){
    *p *= 5;
    return p;
}

int* bar(void); // adres döndürür, bu nesneye çağıran kod erişebilir
int get_array_max(const int* p, int size);
//bu fonk. en büyük elemanın DEĞERİNE erişime izin verir
// o elemana değil.
int main(){

    int x = 10;
    *foo(&x) += 33;

}
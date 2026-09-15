#include <stdio.h>

void fun(int* p, int size){
    while(size--)
        ++*p++; // dizinin elemanlarını 1 artıracak
        /*
        p++ p'nin değerini değiştirecek (side effect)
        ama p'nin değerini üretecek
        üretilen değer ile side effect farklı
        dikkat et
        */
}

void foo(int* p); // call by reference yapısı
// bu fonk çağıran koddan int nesne adresi istiyor
int main(){

    int a[10] = {1, 2, 3, 4, 5, 6, 7};
    fun(a, 10);

    ++*a; // içerik operatörünün operandı dizi ismi olabilir
    // dizinin ilk elemanının değeri 1 artacak

}
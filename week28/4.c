#include <stdio.h>

int main(){
    
    int x = 10;
    int* p = &x;
    ++p; // Dizinin bittiği yerin adresinin kullanılması gibi.
    // ub yok. *p desek ub

    int y = *--p;
    // Bir int bir elemanlı bir dizi gibi kullanılabilir.

    int* p1 = &x;
    p[0] = 333; // ub DEĞİL.

}
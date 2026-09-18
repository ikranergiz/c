#include <stdio.h>
//#include <stdlib.h>
#include <stddef.h>
#include <limits.h> // INT_MAX

int main(){

    //1
    float* p = NULL; // std kütüphanede birçok header'da tanımlı
    /*
    Buna "NULL pointer" demelisin, null değil.
    Bir adres değeri bu. 
    Sabit ifadesi (yani compile time da ele alınır)
    */
   double *dp = NULL;

   //2
   int x = 10;
   p = &x;

   printf("%d", *p);

   p = NULL;
   printf("%d", *p); // UB

   //3
   int x;
   int y = 4 + x; // indetermined value olan x'in değerini kullanmak UB

   //4
   x = ++x; // seq point olmadan yan etkiye maruz kalmış bir değişkeni aynı ifadede kullanma

   //5
   int x = INT_MAX;
   x + 10; // işaretli sayılarda taşma

   //6 bir macroyu undef etmeden yeniden tanımlama

   //7 *NULL
    
}
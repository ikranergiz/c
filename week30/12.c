#include <stdio.h>
#include <string.h>

int* foo(void);

int main(){
    
    /*
    C veri yapılarında arama (search) yapan fonk.
    (tipik olarak) adres döndürür. (Konvensiyon)
    Yoksa NULL pointer döndürür.

    (strchr, strstr)

    Böyle fonk yazarken index döndürme. Konvensiyona uy.
    */

    char str[] = "bugun gunlerden pazar";

    char* p = strchr(str, 'l');

    if (p){
        printf("bulundu idx = %ld\n", p - str);
        *p = '!';
        puts(str);
    }
    else {
        printf("bulunamadi");
    }






    
}

#include <stdio.h>
#include <stdlib.h>

int main(){
    FILE* f = fopen("ali.txt", "r");

    /*
    1. Dosya açılmış. f pointer değişkendeki adres ile 
    dosya ile ilgili işlem yapabilirim.
    */

    if (f){
        printf("Dosya acildi.\n");
    }
    else {
        printf("Dosya acilamadi.\n");
    }

    int n = 20;
    int* p = malloc(n * sizeof(int));
    
    if (!p){
        printf("Bellek yeteriz.\n");
    }
    else {
        printf("Bellek yeterli.\n");
    }



    
}

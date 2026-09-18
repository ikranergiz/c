#include <stdio.h>

int* gp;

void foo(void){
    static double* dp;
    if (dp == NULL){
        printf("dp has NULL ptr value.\n");
    }
}

int main(){
    
    foo();
    if (gp == NULL){
        printf("gp has NULL ptr value.\n");
    }

    int x = 10, y = 20, z = 30;
    int* ar[10] = {&x, &y, &z}; // pointer dizisi elemanlar int* türden
    //Kalanlar NULL pointer olacak.

    for (int i = 0; i < 10; ++i){
        if (ar[i] == NULL){
            printf("%d indisli eleman NULL pointer\n", i);
        }
    }
}

#include <stdio.h>

void PrintArray(const int* pbeg, const int* pend){
    while (pbeg != pend){
        printf("%d ", *pbeg);
        pbeg++;
    }
}
int main(void){

    int a[5] = {0, 1, 2, 3, 4};
    int* p1 = a + 5;
    int* p2 = a + 5;

    if (p1 == p2){
        printf("true");
    }
    else{
        printf("false");
    }

    PrintArray(a, a + 5);
    PrintArray(a + 2, a + 5);

    int x = 10;
    int* po1 = NULL;
    int* po2 = &x;

    if (po1 == po2)
        printf("true");
    else{
        printf("false");
    }
    po2 = NULL;
    if (po1 == po2)
        printf("true");
    else{
        printf("false");
    }

    int a[] = {1, 2, 3};
    int b[] = {1, 2, 3};

    if (a == b) // always true
        printf("true");
    else{
        printf("false");
    }
    // iki dizi aynı karşılaştırması değil bu
    // iki adres aynı mı demek

}
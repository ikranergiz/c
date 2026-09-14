#include <stdio.h>

int main(void){

    int x = 10, y = 20;

    int* p1 = &x, *p2 = &y;

    if (p1 == p2)
        printf("esit");
    else {
        printf("esit degil");
    }

    char s1[] = "ikra";
    char s2[] = "ikra";

    if (s1 == s2) // array to pointer conversion
        printf("dogru"); // runtime karşılaştırması bile değil.
    else
        printf("yanlis");

}
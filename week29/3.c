#include <stdio.h>

int main(void){
   
    int ar[20] = {0, 1, 2, 3, 4, 5, 6, 7};
    int* p1 = &ar[3]; // a + 3
    int* p2 = &ar[7]; // a + 7

    if (p1 < p2)
        printf("p1 daha kucuk");
    else{
        printf("p2 daha kucuk");
    }

    while (p1 < p2){
        printf("%d ", *p1);
        ++p1;
    }


    
}
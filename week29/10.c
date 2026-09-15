#include <stdio.h>

// Kod legal ama yanlış
int* get_value(void){
    int x;
    printf("enter a number: ");
    scanf("%d", &x);
    return &x; // otomatik ömürlü değişken 
    // hayatı bitecek değişkenin adresini döndürüyorum.
}

int main(){

    int* p = get_value(); // dangling pointer, gösterdiği nesne ölmüş
    printf("*p = %d\n", *p); //UB ama fonk tanımı yüzünden

}
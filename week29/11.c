#include <stdio.h>

// Kod legal ama yanlış
char* get_name(void){
    // static char name[40]; static ömürlü yerel değ. olmalıydı
    char name[40];
    printf("enter your name: ");
    scanf("%s", name);
    return name; // otomatik ömürlü değişken // UB
    // hayatı bitecek değişkenin adresini döndürüyorum.
}

int main(){

    char* p = get_name();
    puts(p);
   
}
#include <stdio.h>


char* get_name(void){
    static char name[40]; 

    printf("enter your name: ");
    scanf("%s", name);
    return name; 
    // sorun name'in static ömürlü bir adres olması
    // bir kez hayata gelir, her çağırdığımızda aynı diziye yazmış oluruz
}

int main(){

    char* p1 = get_name();
    char* p2 = get_name();
    char* p3 = get_name();

    // soru neden %s için p1 yazdık?? 
    printf("Names are %s %s %s respectively\n", p1, p2, p3);

    char* p4 = get_name();
    printf("Name is %s \n", p4);
    char* p5 = get_name();
    printf("Name is %s \n", p5);
    char* p6 = get_name();
    printf("Name is %s \n", p6);
   
}
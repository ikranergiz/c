#include <stdio.h>

int g = 20;
int arr[] = {0};

int* foo(void){
    return &g;
}

int* bar(void){
    return arr; // &arr[0];
}
int main(){

    int* ptr = foo();
    *ptr = 777; // bu değeri g'ye atadım.

    *foo() = 999; // operatörler aynı ifade içinde kullanılır

    bar()[2]++; // () func call (1), [] subscript (1), ++ prefix increment (2)
    // 1. sev soldan sağa
    
}
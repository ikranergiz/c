#include <stdio.h>

void bar(int* p){
    ++*p;
}

int* foo(int* p){
    *p *= 2;
    bar(p);
    return p;
}

int main(){

    int x = 13;
    *foo(&x) -= 7;

    printf("x = %d\n", x);
}
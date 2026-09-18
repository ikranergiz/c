#include <stdio.h>

int main(){
    int x = 10;
    int ar[5] = {0};
    int* p1 = &x;
    int* p2 = NULL;

    if (p1 == p2){
        printf("esit\n");
    }
    else{
        printf("esit degil\n");
    }

    p1 = NULL;

    if (p1 == p2){
        printf("esit\n");
    }
    else{
        printf("esit degil\n");
    }

    p1 = ar + 5;
    p2 = &ar[5];

    if (p1 == p2){
        printf("esit\n");
    }
    else{
        printf("esit degil\n");
    }

    if(p1){  // p != NULL

    }

    if(!p1){  // p == NULL

    }

       


}

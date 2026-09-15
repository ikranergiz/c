#include <stdio.h>
#include <string.h>

int main(void){
    char s1[100];
    char s2[100];

    scanf("%s%s", s1, s2);
    printf("%s, %s", s1, s2);

    if (!strcmp(s1, s2))
        printf("esit");
    else{
        printf("esit degil");
    }


    
}
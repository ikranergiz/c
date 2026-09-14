#include <stdio.h>

void bsort(int* p, int size){
    for (int i = 0; i < size - 1; ++i){
        for (int j = 0; j < size - 1 - i; ++j){
            if (p[j] > p[j + 1]){
                int temp = p[j];
                p[j] = p[j + 1];
                p[j + 1] = temp;
            }
        }
    }
}
void print_array(int* p, int size){
    for (int i = 0; i < size; ++i){
        printf("%d ", *(p + i));
    }
    printf("\n");
}
int main(){

    int a[10] = {3, 34, 65, 12, 2, 34, 44, 10, 4, 7};
    print_array(a, 10);
    bsort(a, 10);
    print_array(a, 10);

}
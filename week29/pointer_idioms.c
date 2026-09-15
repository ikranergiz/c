#include <stdio.h>

void print_array(const int* p, int size){
    for (int i = 0; i < size; ++i){
        printf("%d ", *p++);
    }
    printf("\n");
}

void copy_array(int* pdest, const int* psource, int size){
    while (size--)
        *pdest++ = *psource++;
}

int main(){

    int arr[10] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};
    int* p = arr;

    print_array(arr, 10);
    *p++ = 33; // Atama ilk elemana yapıldı, side effect 
    print_array(arr, 10);
    *p = 20; // atama 2. elemana
    print_array(arr, 10);

    int a[] = {3, 4, 5, 6};
    //*a++; //sentaks hatası, a dizi ismi, bir ifadede kullanıldığında array decay olur ve ++ nın operandı olamaz

    /*int x = 10;
    int y = ++x + x++; //ub std böyle belirlemiş
    x = ++x; // ub */

    /*arr2 - > ilk elemanın adresi
    arr2 + 10 - 1 -> son elemanın adresi*/

    int arr2[10] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};
    int* p2 = arr2;

    print_array(arr2, 10);
    *++p2 = 33; // Atama ilk elemana yapıldı, side effect 
    print_array(arr2, 10);
    *p2 = 20; // atama 2. elemana
    print_array(arr2, 10);

    p2 = arr2 + 9; // son elemanın  adresi
    //*++p2; // UB dizinin bittiği yerin adresini dereference edemem
    // *--p2; arr2[8]

    ++*p2; // * ve ++ 2. öncelik seviyesi, right-assosiative
    // p2'nin gösterdiği yeri 1 arttırdım

}
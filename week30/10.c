#include <stdio.h>


int main(){
    
    int x = 10;
    int* ptr;

    /*
    Derleyici
    error: incompatible integer to pointer
      conversion assigning to 'int *' from 'int';
    */
    ptr = x; //(int*) = (int) C valid ama C++ invalid
    ptr = 5;

    ptr = 0; // 0 NULL pointer anlamında, derleyici dönüşüm yapacak. (null pointer conversion)
    ptr = NULL; // Bu soyutlama, NULL 0 demek değil

    //*NULL; bu compile time'da kontrol edilmez. 

}

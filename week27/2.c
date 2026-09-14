#include <stdio.h>

typedef struct
{
    int a[20][20];
    int row, col;
} Matrix; // sizeof(Matrix) 1608 byte, çok yer kaplıyor. 

Matrix add_matrix(Matrix x, Matrix y);
void add_matrix2(Matrix* x, Matrix* y, Matrix* result){
    // *x = x'in değerini değiştirmem LOGIC hata. Bunu input olarak gönderdiler.
}

void add_matrix3(const Matrix* x, const Matrix* y, Matrix* result){
    // *x = x'in değerini değiştirmem SENTAKS hatası.
}
// Not: Fonk parametre değişkeni input parametre ise yani amaç par. değ. gelen nesnenin değerini kullanmak ise 
// T* yerine const T* yapmalısın.  

int main(){

   printf("sizeof(Matrix) = %zu", sizeof(Matrix));

    Matrix m1, m2, result;
    result = add_matrix(m1, m2);
    // Üstteki statement ile m1 ve m2 fonk. argümanları fonk. param. değ. kopyalanacak.
    // Fonk gdd de result a kopyalanacak. 3 kere kopyalama var.

    add_matrix2(&m1, &m2, &result); // Hiç Matrix türden bir değişkeni kopyalamadım. 

}
#include <stdio.h> 


int main(){

    double a[5];
    double* p = a;

    /*
    sizeof operatörü 
    * Operandı bir ifade olduğunda derleyici türüne bakar.
    Mesela, a bir ifade, türü de double[5], bunun sizeof değerini verir.
    */
    printf("sizeof(a) = %zu\n", sizeof(a)); // array decay xxx a double[5] double 8 byte 
    printf("sizeof(a[0]) = %zu\n", sizeof(a[0])); 
    printf("sizeof(*a) = %zu\n", sizeof(*a)); // *a double a double* türünde bir adres ve * operandı olmuş.
    printf("sizeof(p) = %zu\n", sizeof(p)); // pointer türü kaç byte demek.
    printf("sizeof(*p) = %zu\n", sizeof(*p)); // double
    printf("sizeof(p[0]) = %zu\n", sizeof(p[0])); // double

    // sizeof operatörünün operandı dizi ismi olduğunda array decay uygulanmaz.
    int b[100] = {0};
    printf("%zu\n", sizeof(b));
    printf("%zu\n", sizeof(&b[0]));

    // & operatörünün operandı L value olmak zorunda
    // Ama bu operatör R value değer üretir. &(&a) sentaks hatası
    // Not: &a sentaks hatası DEĞİL. Burada array decay uygulanmaz. 

    int arr[100] = {0};
    // arr + 2; // bu ifadenin türü int*, adres + tam sayı = adres
    printf("sizeof(arr) = %zu\n", sizeof(arr)); // 400 byte arr int[100] türünde
    printf("sizeof(arr + 2) = %zu\n", sizeof(arr + 2));
    printf("sizeof(arr + 755) = %zu\n", sizeof(arr + 755)); // ub değil, sizeof operatörü için işlem kodu üretilmez.

    arr + 2; // ifade int* türünde

    int* p1;
    printf("sizeof(int*) = %zu\n", sizeof(p1));
    short* s1;
    printf("sizeof(short*) = %zu\n", sizeof(s1));
    char* c1;
    printf("sizeof(char*) = %zu\n", sizeof(c1));
    float* f1;
    printf("sizeof(float*) = %zu\n", sizeof(f1));
    double* d1;
    printf("sizeof(double*) = %zu\n", sizeof(d1));

    int x = 10, y = 0;
    printf("%zu\n", sizeof(x / y)); // ub değil, işlem kodu üretilmeyecek
    
    int dizi[5] = {0};
    // &a[5] ile a + 5 ub değil. 
    // Dizinin bittiği yerin adresini kullanabilirsin.
    // a[5] *(a + 5) ub
    


    

}   

#include <stdio.h>

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = *a;
}
void swap_hatali(int a, int b)
{

    // Bu doğru çalışmaz. Fonk parametre değişkenlerinin değerini değiştirir.
    int temp = a;
    a = b;
    b = temp;
}
void foo(int x)
{
    x = 777;
}
// Bu fonk call by reference yapısında, nesnenin kendisine erişir.
void foo_call_by_ref(int *p)
{
    printf("%p", p);
    *p = 777;
}
// pure fonk değil, yan etkisi var
void get_area_2(double radius, double *p_area)
{
    *p_area = 3.14 * radius * radius;
}
// pure fonk. gdd türü double 8 byte. Hesaplanan değer çağıran koda kopyalanacak
double get_area_1(double radius)
{
    return 3.14 * radius * radius;
}

typedef struct
{
    int a[20][20];
    int row, col;
} Matrix; // sizeof(Matrix) 1608 byte

Matrix get_matrix(int x, int y); // fonk gdd çağıran koddaki değişkene kopyalanacak
void get_matrix_2(int x, int y, Matrix *pm);

void get_circle_values(double radius, double *p_area, double *p_circum)
{
    *p_area = 3.14 * radius * radius;
    *p_circum = 2 * 3.14 * radius;
}

void get_min_max(int x, int y, int *min, int *max)
{
    *min = x > y ? y : x;
    *max = x > y ? x : y;
}

int main()
{
    /*
    1. C'de fonksiyonlar default olarak call by value
    int ival = 56;
    foo(ival);
    printf("ival = %d", ival); // ival'in değeri değişmez. ival'in değeri iletilir.

    2. Bildirimdeki tokenlar "declarator" "operator" değil.
    int a[5]; // [] declarator
    int* p; // * declarator
    a[2] // operator
    *p // operator
    int x = 0;
    &x // operator

    3. Call by reference için foo_call_by_ref() kullan
    foo_call_by_ref(&ival); ival'in adresini yolladım. * ile ival'e erişebilirim.
    printf("%p", &ival); &ival ile fonksiyondaki p'nin değeri aynı



    */
    // 4
    double radius = 4;
    double area;
    double my_area = get_area_1(4); // return mek. iletildi.
    get_area_2(5, &area);           // call by reference ile iletildi.

    // 5
    Matrix x;
    x = get_matrix(2, 5); // 1608 byte kopyalanacak
    get_matrix_2(2, 5, &x);

    // 6 - return ile bir değer iletebilirim, birden fazla değer iletmek için call by reference mek. kullan
    double circum;
    get_circle_values(radius, &area, &circum);

    // 7
    int min, max;
    int i1 = 3, i2 = 5;
    get_min_max(i1, i2, &min, &max);
}
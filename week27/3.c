#include <stdio.h>

int main()
{

    int a[5] = {0};
    int *ptr = a;
    ptr + 1; // adres + tamsayı legal
    3 + ptr; // tamsayı + adres legal
    ptr - 2; // adres - tamsayı legal
    3 - ptr; // tamsayı - adres sentaks hatası

    /*
    NOT: Bir dizinin bir elemanının adresine bir eklersek
    dizinin bir sonraki elemanının adresini elde ederiz.
    Bu kural dizinin elemanlarının türünden bağımsızdır.

    &a[5] + 1 // bir sonraki elemanın adresidir
    */

    int arr[5] = {0, 1, 2, 3, 4, 5};
    arr;     // &arr[0]
    arr + 1; // Dizinin 1. indisli elemanının adresi. a[1]

    for (int i = 0; i < 5; ++i)
    {
        printf("%p %p %p\n", &arr[i], a + i, i + a);
        printf("%d %d %d\n", *(a + i), *(i + a), a[i]);
    }
    // arr short türünde olsa da yukarıdaki printf çağrısı değişmezdi.

    for (int i = 0; i < 5; ++i)
    {
        printf("%d %d \n", a[i], i[a]);
    }
    // a[i] ---> *(a + i)
    // i[a] ---> *(i + a) subscript böyle bir operatör

    int dizi[10] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};
    int *p = dizi + 5;

    printf("*p = %d\n", *p); // Dizinin 5. indisli elemanı
    ++p;                     // p = p + 1 demek dizinin bir sonraki elemanını gösterecek

    int n = 5;
    while (n--)
    {
        printf("%d\n", *p);
        ++p;
    }
}
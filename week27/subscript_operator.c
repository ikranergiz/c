#include <stdio.h>

int main()
{
    // adres + adres ---- sentaks hatasi
    int x = 1, y = 2;
    x[y]; // sentaks hatası x + y adres değil. Ya x ya da y adres olmalıydı.

    (&x)[0] = 66;
    *(&x + 0) = 66;

    int a[5] = {0, 1, 2, 3, 4};
    int* p = a;

    // Hepsi a dizisinin i indisli elemanı
    //a[i] -- *(a + i)
    //i[a] -- *(i + a)
    //p[i] -- *(p + i)
    //i[p] -- *(i + p)
    p = a + 2;
    printf("%d", p[0]); // *(p + 0) *p 
    printf("%d\n", p[2]); // *(p + 2) *(a + 2 + 2)
    printf("%d\n", p[-1]); // *(p - 1) *(a + 2 - 1)

    a; // Bir dizi ismi bir ifadede kullanıldığında derleyici bunu ilk elemanının adresine dönüştürür.
    // dizi sizeof(dizi_elemanı) * eleman sayısı
    // Derleyici dizi için bir bellek bloğu ayırıyor

    int* ptr; // ptr'nin degeri garbage value
    ptr[5] = 3; // ub bir değişkeni garbage value ile kullanamazsın

    int* pointer_deg = a;
    // pointer değişken tanımlamak ile sadece adres tutan bir değişken tanımlıyorum.
}   *ptr = 5; // ptr bir nesneyi (değişkeni) göstermiyor, dereference edemem

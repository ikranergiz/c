#include <stdio.h> 

int* gp; // global değişken, static ömürlü

void foo(int x){
    int* lp; // local değ. otomatik ömürlü
    static int* cp; // local değ. static ömürlü
}

void foo2(int* p);
//pointer değişken fonk. parametre değişkeni olmuş.

int main(){

    /*
    Tam ve gerçek sayı türleri

    _Bool

    char
    signed char
    unsigned char

    short
    unsigned short

    int 
    unsigned int

    long
    unsigned long

    long long 
    unsigned long long

    float
    double
    long double

    int - int* (int türden bir değişkenin adresi olan ifadenin türü)
    int x = 10;
    &x türü int* bu ifade x'in adresi

    Bazı değişkenlerin değeri değişkenlerin adresi olacak. (pointer değişken)

    1. pointer: herhangi bir adresi ifadesi, L/R olabilir.
    2. pointer değişken: değeri başka değişkenin adresi, L value.

    */

    double dval = 3.4;
    // &dval double* türünde
    int x = 20;
    int* p; // pointer değişken tanımlama. 

    // p'nin türü pointer to int veya int* 

    // double* p; int a[5]; buradaki [] ve * operatör değil declarator

    int* b1; //yerine
    int         
    * 
            b2; // diyebilirim, bunlar token, derleyici açısından sorun yok.
            // whitespace karakterler kodun anlamı değiştirmez.

    int* b3; //temel konvensiyon

    int x1, y1; //comma separator list
    // declarator listede sadece ön-arkaya gelen ismi niteler.
    int z[4], e;
    int* p1, p2, p3; // sadece p1 pointer

    // pointer değişkenin storage'ı 
    // nesne storage'ı farklı olabilir, char 1 byte short 2 byte gibi.
    printf("sizeof(int): %zu\n", sizeof(int)); // %zu conversion specifier
    printf("sizeof(long): %zu\n", sizeof(long));
    // object pointerlar sistemde aynı storage'a sahipler
    printf("sizeof(int*): %zu\n", sizeof(int*));
    printf("sizeof(long*): %zu\n", sizeof(long*));

    
    int* ptr; // bu bir pointer değişken

    int w = 3;
    int dizi[5] = {0};

    // 34 -> int R value
    // x -> int L value
    // w + 3 -> int R value
    // dizi[2] -> int L value
    // int foo(); foo() R value

    // Bazı adreslerin türleri int* olabilir bu ifade ayrıca L/R value olabilir.

    //int* po = expr // initialize, expr int* olmak zorunda
    //po = 2 şekilde değer verebilirim

    /*
    C'nin pointer operatörleri
    1. address of & (unary)
    2. dereferencing * (indirection) (unary)
    3. subscript, index []
    4. member selection, arrow ->

    */
    printf("bir sayı gir: \n");
    int sayi;
    scanf("%d",&sayi);


    /*Address of operatörü - operand l value olmalı

    
    */
   //&10 // hata int x = 10;
   //&(x + 3)
   // bu operatör test için kullanılabilir, ifadeleri test ederken
   // &x geçerli , türü int* int türden bir nesnenin adresi R value
   // değeri nesnenin adresi 
   //double s0 = 2.2;
   double s1 = 0.0;
   //&s; // türü double*
   //double *dpo = &s; // ilk değer verdim, double nesnenin adresi ile ilk değer verdim.
   //dpo = &s1; // double nesnenin adresini atadım.

   int se = 132;
   int* py1 = &se;
   int* py2 = p1; // ikisinin değeri de x'in adresi
   // p1 değ. değeri se'nin adresi -> p1 se'yi gösteriyor.
   // adres değeri %p ile std output'a yazdırabilirim.
   printf("se'nin adresi: %p\n", &se);
   printf("p1'in değeri: %p\n", py1);
   printf("p2'nin değeri: %p", py2);

   // bir değişkenin adresini değiştiremem.
   // &x bu R value ama x yani operand L value olmak zorunda
   // &x = bu sentaks hatası, R value atama op. sol operandı olamaz.

   // &&x geçersiz &x R value & sağdan sola

   int deg = 0; // deg bir değişken ve nesne. runtime'da bellekte bir yere sahip.
   int* pdeg = &deg; // bir değişken. runtime'da bir yer kaplıyor. &pdeg geçerli (pointer to pointer dersinde göreceğiz.)

   printf("%p\n", &deg);
   printf("%p\n", pdeg);
   printf("%p\n", &pdeg);

   //Array decay z -> &z[0] 
   int diziz[] = {2, 5, 9, 4};
   int yedek[] = {2, 4 ,6};
   //diziz derleyici bu ifadeyi dizinin ilk elemanının adresine dönüştürür.
   // diziz - > &diziz[0]

   int* diz_ptr = diziz;
   printf("diziz ilk elemaninin adresi = %p\n", diziz);
   printf("diziz ilk elemaninin adresi = %p\n", &diziz[0]);
   printf("diz_ptr degeri = %p\n", diz_ptr);

   diz_ptr = yedek; // = &yedek[0] eşdeğer.

   // dizi isimleri atama op sol operandı olamaz. yedek = sentaks hatası.
   // yedek = &yedek[0] bu R value, yani atama op. operandı olamaz.
   // yedek - bu L value &yedek olabilir. 
   // yedek = burada array decay oluyor

   // C'de implicit tür dönüşüm var, adres türlerinde
   double dv = 3.4;
   //int* dpointer = &dv; // C'de geçerli ama yanlış. C++'da sentaks hatası.

   // C weak, C++ strict type conversion

   int q = 0;
   //int* ptr = q; legal ama yanlış 

   //int ival = dpointer; // legal ama yanlış

   //Dereferencing operatörü (indirection)
   //int* ptr; bu declarator int a[3]; [] declarator
   
    // operand olan ifade, adres olmalıdır.
    //int s7 = 4; //*s7; sentaks hatası
    //Aşağıdakilerin hepsi geçerli
    //*&s
    //*ptr
    //*diziz array decay *&diziz geçerli

    //*adres adresteki nesnenin kendisi
    //*&s = 99; //atama s değişkenine yapılır.

    int arr[] = {3, 5, 8};
    printf("arr'in ilk elemanı %d\n", arr[0]);
    printf("arr'in ilk elemanı %d\n", *arr);
    int* aptr = arr;

    ++*aptr; // ++ ile * 2. sev. sağdan sola
    *aptr = 99;
    printf("%d %d\n", aptr[0], aptr[1]);

    int d1 = 10;
    int d2 = 20;
    int d3 = 30;

    printf("%d, %d, %d\n", d1, d2, d3);
    int* pointer1 = &d1;
                    *pointer1 = 999;
    pointer1 = &d2;
                    *pointer1 = 999;
    pointer1 = &d3;
                    *pointer1 = 999;
    printf("%d, %d, %d\n", d1, d2, d3);
    int new = 10;
    int* po1 = &new, *po2 = po1, *po3 = po2;

    ++*po1;
    ++*po2;
    ++*po3; // new değeri 13 oldu.

    /*
    int x = 10, y = 20;
    int* p1 = &x, *p2 = &y;

    *p1 = *p2; // y'nin değeri x'e atanacak.
    
    */

    /*
    int x = 10, y = 30;
    int *p1 = &x, *p2 = &y;

    int temp = *p1;
    *p1 = *p2;
    *p2 = temp;
    x ve y yi takas ediyor.
    */

    /*
    int a[] = {1, 2, 3, 4};
    int b[] = {-1, -2, -3, -4};

    *a = *b; a[0] = b[0];
    
    */

    /*
    int x = 10;
    int* p1 = &x;

    int y = 30;
    int *p2 = &y;

    int* p3 = p1;
    p1 = p2;
    p2 = p3;

    p1 ve p2'yi takas ettim

    *p1 = *p2; y = x oldu.

    */



}  
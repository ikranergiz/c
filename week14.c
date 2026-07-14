#include <stdio.h>
#include <ctype.h>
#include <stdlib.h>
// #include <conio.h> //std değil

int main()
{

    /* - İlk getchar çağrıldığında std input buffer'a giriş yapacağım. Diğer getchar'lar da oradan okuyacak
    - Bazı derleyicilerde echo vermeyen giriş fonksiyonları var. Bunlar özellikle parola girme uygulamalarında kullanıılabilir.

    printf("karakter girin");

    int c1 = getchar();
    int c2 = getchar();
    int c3 = getchar();
    int c4 = getchar();

    printf("%d %d %d %d", c1, c2, c3, c4);
    printf("%c %c %c %c", c1, c2, c3, c4);

    int c1 = _getch(); // echo vermeyen giriş fonksiyonu.
    int c2 = getchar();

    * int getchar(void) std / newline ister / echo verir
    * int _getch(void)  std değil / newline x / echo vermez

    int putchar(int ch);
    * stdio'da bir karakterin kod numarasını alır ve std output'a yazar

    * putchar(c) ==> printf("%c", c)'ye denk

    * Bir fonksiyonun maliyeti derleyicinin implementasyonuna bağlıdır.

    * ASCII'de ilk 32 ve sonuncu 127. karakter kontrol karakterleri. Bunların görüntüsü yok

    * putchar gdd kendisine gönderilen karakter hata -1

    Örnek

    putchar(48); // 48 0'ın karakter kodu
    // ASCII için büyüük harfler
    for (int i = 65; i < 65 + 26; ++i){
        putchar(i);
    }

    // i'nin sınırları neden böyle belirlendi?
    // glif'i ((glyph) karakterin ekrandaki şekli) olan karakterleri yazdırmak için
    //Görüntüsü olan tüm karakterleri std output'a yazdırdık.
    for (int i = 33; i < 127; ++i){
        putchar(i);
    }

    ===Test Fonksiyonları ve std ctype modülü
    * Test fonk. cevabı evet - hayır olan fonksiyonlar

    int isprime(int) C'de test fonk gdd int türde.
    C99 _Bool olsa da

    Test fonk genel konvensiyon 0 F - non-zero T

    * C std kütüphanede önemli test fonksiyonları var. ctype'da karakter test fonksiyonları var.
    * test func - query func deniyor

    * Karşılaştırma operatörü == 0 ya da 1 üretir.
    int iseven(int x){
        return x % 2 == 0; // oneliner function
    }

    int isodd(int x){
        return x % 2; Bu ifade zaten 0 ya da 1 üretir.
    }

    * Bir yıl artık yıl mı? Test fonk yaz.
    4'e tam bölünecek ancak 100'e tam bölünmeyecek ya da 400'e tam bölünecek?

    int isleap(int year){
        int year = 1984;
        if (year % 4 == 0 && (year % 100 != 0) || (year % 400 == 0))
        if (!(year % 4) && (year % 100) || !(year % 400))
    }

    // programlama sorusu y'ye x'in değeri atanıyor.
    int x = 0, y = 0;
    if (x != 0)
        y = x;
    else
        y = 0;

    // isupper bool döndürmüyor. zero non-zero
    if(isupper(x) == isupper(y))

    * Lojik değerleri karşılaştırdığını vurgulamak için !!expr alırız
    * !!expr ifadenin lojik değeridir.
    if(!!isupper(x) == !!isupper(y))

    * Kendi kendini çağıran fonksiyon - recursive özyinemeli
    * Problemi parçalara böldüğünde alt problemlerde problemle karşılaşma.

    int factorial(int x){
        // base case: kendi kendine çağırma sonlanmalı - stackoverflow
        if (x < 2)
            return 1;
        return x * factorial(x - 1);
    }

    * Factorial bir diziye index yaparak yapılabilir. Lookup table
    int a[] = {1 ,2, 6, 24, 120, 720, 5040....}

    * Microsoft mülakatı
    Bir byte verilecek ve tersinin ne olacağı hesaplanacak. Bit reverse
    Kısıt var mı?
    1 byte 127 tane değer alır 127 elemanlı diziye koy. En elegant çözüm.

    * std C kütüphanesinin bir modülünü göreceğiz.
    Bu kütüphanede lojik izolasyon var, stdio, ctype, stdlib, string
    * karakter test fonksiyonları ve karakter dönüşüm fonksiyonlar

    * karakter test fonksiyonları gdd bool int. int (int c)
    int isupper(int c)
    int islower(int c)
    int isalpha(int c)
    int isdigit(int c)
    int isalnum(int c) // alfanümerik rakam ya da harf
    int xdigit(int c)
    int ispunct(int c) // punctuation
    int isspace(int c) // whitespace
    int isblank(int c) // yatay tab ya da space mi
    int isprint(int c)
    int isgraph(int c)
    int iscntrl(int c)

    * Kontrol karakterlerinin görüntüsü yok
    * Kontrol karakteri olmayan printable karakter
    * Punctuation - printable ama alfanümerik (harf ya da rakam) değil
    * Whitespace karaketler boşluk verenler, aşağıdakiler
    * yatay tab \t düşey tab \t space ' ' newline \n carriage return \r \f
    * isblank sadece yatay tab ve space
    * isprint 32 nolu ASCII'ye T döndürür.

    * std kütüphane ortak arayüz sağlar isupper(c) deriz.

    Örnek

    for (int i = 0; i < 128; ++i){
        if (ispunct(i))
            putchar(i);

   }

   while (1) {
    int c = rand() % 127;
    if (isupper(c))
        putchar(c);

   }
   * küçük harften büyük harfe ya da büyük harften küçük harfe dönüşüm

   int toupper(int c); küçük harfi büyük harf yapar yoksa kendisini döndürür.
   int tolower(int c);

   printf("bir karakter girin: ");
    int ch = getchar();
    printf("%c %c ", ch, toupper(ch));

    * harfin case'i büyük mü küçük mü?
    if (toupper(c1) == toupper(c2))

    Ternary Operator
    * Conditional operator de denir. Bu bir OPERATOR.
    * Atama operatörleri ve virgül operatörü dışındaki tüm operatörlerden daha düşük öncelikli
    * Öncelik yönü sağdan sola
    * 3 operandlı operatör 2 token var ? : ürettiği değer op2 veya op3
    * op1 ? op2 : op3 
    * bir ifadenin lojik yorumlanması sonucu iki değerden birini üretir.
    
    x > y ? x : y ==> max(x, y)
    x < 0 ? -x : x ==> abs(x)

    - x > y ? x : y * 5 çarpma daha öncelikli (x > y ? x : y) * 5 yap.

    * ++x > y ? x : y sequence point var, bu operatör üretir op1 önce çalışmak zorunda

    Ternary ile oluşturulan ifade L mi R value mu? 
    C'de kesinlikle R value

    * Üretilen değeri kullanmaktır bu operatörün amacı.
    1) Üretilen değerin bir değişkene atanması veya ilk değer verilmesi
    int x = i > 10 ? 5 : 3
    2) Üretilen değerin fonksiyona arguman yapılması
    foo(i > 10 ? 5 : 3)
    3) Bir fonksiyonun return sta ifade olarak kullanılması
    return x < 2 ? x * factorial(x - 1) : 1;

    * if (a == (x > y ? 10 : 20) Bu da yaygın
    * if (isleap(year) ? 29 : 28)
    
    * Bazen else if ladder elimine edilerek ternary operator kullanılır.
    a == 5 ? 13 :
        a == 17 ? 19 :
        a == 29 ? 37 : 100;

    Mülakat sorusu
    int x = 10, y = 3;
    double d = x / y;
    * d'nin değeri 3.0000 tür dönüşümü yok int / int = int

    int x = 10;
    double d = 3.;
    a == 5 ? x : d ifadenin türü nedir? double 

    * Bir ifadede tür dönüşümü olup olmayacağı compile time'a bağlı
    Ternary operatörünün op2 ve op3 farklı türde ise tür dönüşümü olur.

    * 5 * x < y ? 2 : 7; (5 * x < y) ? 2 : 7; ele alınır

    LOOP STATEMENTS
    * do while, while, for 3 tane duruma göre birini kullanmak okuma/yazmayı kolaylaştırır

    * code generator kod çıktı olarak bir kaynak kodu üretir.

    while keyword 
    expr control expression 
    () while parantesi

    Sentaksı,
    while (expr)
        statement; // döngünün gövdesi

    while (expr)
    ; // null statement olabilir

    * expr lojik yorumlanmaya tabii tutulur ve döngü gövdesindeli sta. yürütülür, exp yanlış olana kadar.

    * if ve while parantezi içindeki ifade sequence point oluşturur.

    int i = 0;
    while (++i < 10){
        printf("%d ", i);
    }

   */
  
    
}
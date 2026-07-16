#include <stdio.h>

int main(){

    /* Operatörler
    * İşlem yaptıran tokenlar. İfadeyi işleme çevirir.

    * C'de 45 tane operatör var.

    * +, -, >=, ++, >>= karakter sayısı değişebilir.

    * sizeof bir operatördür, ayrıca bir keyword

    * Operand: operatörün işlem yaptığı ifadeler. 
    Mesela a + b ifadesinde a ve b ifade bunlar + operatörünün operandları.

    * Operand sayısına göre operatörler,
    * unary operator
    * binary operator
    * ternary operator adlandırılır.
    
    * C/C++'da 3 operandlı 1 tane operatör var.

    * Operatörün konumuna göre 
    * prefix (ön ek)
    * postfix (son ek)
    * infix (ara ek) olarak isimlendilir.
    
    * ++x bir prefix unary operatördür. x-- postfix unary operatördür.

    * Operatörler bir ifade oluşturur ve bu ifadenin değeri vardır.

    * Operatörlerin oluşturduğu ifadenin value kategorisi önemli.
    Mesela +x + sign operator. C'de bu ifade R value.

    * Void türdeki expression dışında expression'ların
    a) data type (int, double, float)
    b) value kategorisi (R/L value)

    * Bazı operatörlerin "constraint'i" var. Derleyici koşullara bakar, gerekirse sentaks hatası verir.
    Mesela, bazı operatörlerin operandlarının kısıtı var.
    Örneğin, % (modulus) operatörünün operandları tamsayı olmak zorunda.

    ++ (increment operatörü) operandı L value olmalı.

    * Side effect (yan etki kavramı)
    * Bazı işlemler "program state'inde" değişiklik yapar.
    * Mesela konsol'a bir şey yazdırmak program state'inde değişiklik yapar, önceden yoktu şimdi var.
    * Değişkenin değerinin değişmesi de bir state değişikliğidir. Buna "side effect" denir.
    * Bazı operatörlerin "side effect'i" var. 
    * x += 5 side effect var. x * 5'in yok. 
    
    * Operatör Önceliği (Priority/Precedence)
    Bu, bir işlemin daha önce yapılması demek değil.

    Mesela, a * b + 5 ifadesinde a * b önce yürütülür, bu ifadenin değerine 5 eklenir.
    f1() + f2() * 5 ifadesinde f2 f1'den daha önce ÇAĞRILMAYACAK.

    * Birden fazla operatör olan ifadelerde hangi operatörün ürettiği değer hangi operatörün operandı olacak. 
    Operatör önceliği, operandlara ayrıştırmadır.

    Operatör Öncelik Tablosu
    ---------------------------------
    1 () [] . -> (func call operator, subscript, dot, arrow)
    ---------------------------------
    2 + - ++ -- & * !  sizeof                               sağdan sola               (sign operator +, sign operator -, increment, decrement, adres, dereferencing, sizeof, logic değil, bitsel değil )
    ---------------------------------
    3 * / % (çarpma, bölme ve mod)
    ---------------------------------
    4 + - (toplama ve çıkarma )
    ---------------------------------
    5 << >> (bitwise left shift, bitwise right shift)
    ---------------------------------
    6 > >= < <= (greater, greater or equal, less than, less than or equal)
    ---------------------------------
    7 == != (equality operators)
    ---------------------------------
    8 & (bitsel ve)
    ---------------------------------
    9 ^(bitsel özel veya) (bitwise xor)
    ---------------------------------
    10 | (bitsel veya)
    ---------------------------------
    11 && (lojik ve)
    ---------------------------------
    12 || (lojik veya)
    ---------------------------------
    13 ? : (ternary operator) koşul operatörü               sağdan sola
    ---------------------------------
    14  = += -= *= /= >>= <<= &= ^= |= (atama operatörleri) sağdan sola
    ---------------------------------
    15 , (comma operator)
    ---------------------------------

    * (((x++) * y) >> 2) > a

    (x >> (~y)) & (a > b)

    a / b % x * y hepsi aynı öncelik seviyesi. Associativity - öncelik yönü
    * Her öncelik seviyesinde bir öncelik yönü var.
    Ya soldan sağa (left associative) ya sağdan sola (rigth associative)
    * İfade içince sağdan sola/soldan sağa olması

    x % y / a * b 2. seviye soldan sağa 
    ((x % y) / a) * b

    !~x++ logical not, bitsel not ve postfix increment operatörü 
    sağdan sola !(~(x++))
    
    * karakter adı asterisk. Token olarak kullanıldığında 2 ayrı operatör görevinde. 
    *ptr (dereferencing) x * y (multiplication) ayrı operatörler 
    +x sign operator a + b (addition)
    -a sign operator - x - y (subtraction)
    &x address of operator x & y (bitwise and)

    * Derleyici binary/unary kullanımdan anlar, hangi operatör olduğunu.
    
    * Bazı dillerde x or y , not x var. C++'da böyle. Bazı keyword'ler operatör yerine kullanılabiliyor.

    * && yerine & yazmak çok yaygın bir hata ve ikisi de legal. Farketmeyebilirsin. Sentaks hatası olmaz.
    x && y yerine and yazmak mesela bunu engeller.

    * C'de de makro kullanılır. #define AND && #define BITAND &
    Ön işlemci programa tanıtılan isimler kodda AND görürsen && koy demek.
    define komutu yürütüldüğünde bu olur.

    * a * b + 2 aşikar (a * b) + 2 gerek yok. 

    * Bitwise operatörlerin tabloda dağılımı biraz garip.
    ~x & y >> z burada parantez kullanımı okumayı kolaylaştırır. 

    - Aritmetik operatörler ++ -- + - * / % 
    - Relational > >= < < = 
    - Equality != == 
    - Comparison = relational + equality
    - Lojik ! && || 
    - Atama = += -= *= /= >>= <<= &= ^= |=
    - comma operator
    - bitwise operators tamsayıların bitleri üzerinde işlem yapar.

    * Pointer ile ilgili operatörler (adreslerle)
    & [] * -> bunları şimdi görmeyeceğiz

    * idiom, idiomatic nedir?
    * Dile bağlı, idiom programlama diline özgü bir dil. C++ idioms mesela.
    * ifade ve kod yapıları çok sık kullanılır, bunlar idiom.
    * x = y; y = y + 1; yerine x = y++; 
    
    * pattern idiomdan farklı. idiom programlama diline bağlı. pattern bağımsız.
    singleton, bridge pattern, C, Java'da uygulayabilirim. 
    
    * a > b C'de int türden C++'da bool türden. 
    * ++x C'de R value, C++'da L value. 
    * C++'da olan C'de olmayan operatörler var. ::, typeid, static_cast mesela.


    Aritmetik Operatorler + - 
    * 4.seviyede + addition, - subtraction binary infix operators
    * side effect'i yok, yani operandı nesne olsa bile nesnenin değeri değişmeyecek
    
    * C99 ile main fonksiyonu içinde return 0; olmasa de derleyici ekler. 

    * Tanımsız davranış oluşturabilirler, C ve C++.
    * İşaretli tamsayılarda taşma ub. 
    * 2 milyar + 2 milyar = 4 milyar işaretli tamsayı sınırı 2 milyar 147 milyon ub var.
    
    * C'de operatörlerle oluşturulan ifadeler ub olurken C++'da olmayabiliyor.

    unsigned int x = -12; bu bir declaration ve definition, ifade değil. -12 bir ifade
    unsigned int x = -1; bu bir idiom. Alabileceği en büyük değeri alması için.

    Sign operators
    * + sign operator plus
    * - sign operator minus

    * unary operators
    * +x bir ifade + bir operatör

    * -54 54 sabit, -54 değil, - bir operatör

    * +x ifadesinin değeri x'in değeri
    * -x ifadesinin değeri 0-x değerini üretir. 
    * +x -x ifadeleri R value
    
    * &(+x) sentaks hatası & L value olmalı. +x = 6; bu da sentaks hatası L value olmalı.
    * -x - y birincisi sign op. ikincisi çıkarma operatörü

    * x = -x; işaretini değiştiriyoruz. 

    * x ile +x farkı yok. Nerede kullanabilirim, özellikle? 1) integral promotion 2) L value to R value
    * +x R value. Bazen C++'da L value olan ifadeyi R value'a dönüştürmek için kullanıyoruz.
    
    * char c = 8; c bu ifadenin türü char ama +c ifadesinin türü int. 
    * Kural, integral promotion (tamsayıya yükseltme) 
    * Türlerin rank'i var.
    int'ten daha küçük rank'teki ifadeler bir operatörün operandı olduğunda implicit olarak int'e dönüştürülür.

    * c char ama +c operandı olduğunda integral promotion gereği int'e yükseltiliyor. 

    char c1 = 8;
    char c2 = 5;

    * c1 + c2 ifadesinin türü int. Bir operatörün operandı olduğu için int türüne yükseltilir. 

    * short + int = int

    int 

    (Bunlar int'ten daha küçük türler)
    _Bool
    short 
    unsigned short
    char
    signed char
    unsigned char

    * int x = -5; +x ifadesinin değeri -5

    Multiplicative Operators
    * * / % ortak özellikleri binary operatorler infix, side effect'i yok. 
    * 3. seviyede soldan sağa öncelikli
    
    * Kısıtlar var.
    * Mod operatörünün operandları tamsayı türden olmalı. 
    * Çarpma operatörü işaretli tamsayılarla işlem yapıldığında taşma tanımsız davranış.
    * Bölme operatöründe operandlar tamsayı türdense bölme tamsayı türden yapılır. 
    
    int i1 = 10;
    int i2 = 3;         i1 / i2 ifadesinin türü int.

    * Tamsayılı bölme işleminde ondalık kısmı atılır. 3.333 - 3

    * Bölme ve mod operatörlerinin sağ operandının 0 olması tanımsız davranış. 

    * printf'de % yazdırmak için %% kullan.

    * 3 % 5 = 3, 0 değil

    * int x, y; x / y gerçek sayı türde olsun, type cast operator kullanmalıyız. Sonra anlatılacak.

    * Bir tamsayının başka bir tamsayıya bölünüp bölünmediğini bulmak için mod operatörü kullanlabilir.

    int hour = 13;
    int n = 1;
    printf("%d\n", (hour + n) % 12);

    int x = 6345;
    printf("binler bas %d\n", x / 1000);
    printf("yuzler bas %d\n", x % 1000 / 100); // Aynı öncelik seviyesinde soldan sağa olacak, öncelik parantezi kullanmaya gerek yok.
    printf("onlar bas %d\n",  x % 100 / 10);
    printf("birler bas %d\n", x % 10); 

    // Sonucun işareti sol operand ile aynı olmalı.
    printf("%d\n", 5 % -2); // 1
    printf("%d\n", -5 % 2); // -1
    printf("%d\n", -5 % -2); // -1

    * Bir tamsayının basamak olarak tersi 849 - 948
    (x / 1000) + (x / 100 % 10 * 10) + (x / 10 % 10 * 100) + (x % 10 * 1000)
    Operatör önceliği ve operatör öncelik yönü dilin kuralı. () okumayı kolaylaştırır.

    ++ -- operatorleri
    * 2. öncelik seviyesi, unary operators. 
    * ++ increment -- decrement 
    
    * prefix increment  ++x
    * postfix increment x++
    * prefix decrement  --x
    * postfix decrement x--
    
    * Bu operatorlerin operandı l value olmak zorunda.

    // ++(x + 3) sentaks hatası x + 3 R value expression
    ++5 geçerli değil, ++ +x geçerli değil +x R value

    * Bu operatörlerin yan etkisi var. Operandı nesne ise nesnenin değerinin değişmesi

    * ++ x değişkeninin değerini bir arttırır. Ön ek, son ek olarak kullanılması farketmez.
    * ++x x++ olabilir.

    * ++x; x++; x = x + 1; x += 1; hepsi aynı anlamda. x = 10 ise x'in değeri 11 olur.

    * Her opetör bir değer üretilir. ++x operatörü nesnenin değerinin 1 fazlası
    * x++ ise ifadenin değerini üretir. Aynı mantık -- decrement'te de geçerli.
    
    int x = 5;
    y = ++x; 6 üretir, y'ye bu atanır.

    int x = 5;
    int y = 9;

    int z = ++x + ++y; // 6 + 10 olur
    * Operatörün ürettiği değer ile side effect farklı şeyler. ++x ve x++ side effect ile x'in değerini 1 arttırır.
    * ++x nesnenin değerinin bir fazlasını üretir ama x++ nesnenin değerini üretir.
    
    * ++x; operatörün ürettiği değeri kullanmadım, discard.
    * O zaman ön veya son ek olmasının bir farkı yok.

    * Neden bu operatörün değerini kullanalım? Idiomlarda
    x = y++; x = y; y += 1; yerine

    if (x % 2 != 0) // x tek mi?
    if (x & 1) bu da aynı şeyi sorgular, idiomatic yapı

    * Evet, yukarıdaki daha çok işlemci kodu üretir ama derleyicinin birebir kod üreteceği garanti değil.
    * observable behavior değişmediği sürece derleyici kodu başka şekilde ele alabilir.

    * volatile keyword x program dışı kaynaklar tarafından değişebilir.
    * x'in değerinin değişmediği garantisi ile optimizasyon yapma, demek.
    
    int i = 0;
    while (i < 10) {
        a[i++] = b[i++];
    }
    
    int x = 5;
    printf("%d\n", x++); // 5
    printf("%d\n", ++x); // 7
    printf("%d\n", x++); // 7
    printf("%d\n", ++x); // 9

    int x = 9;
    int y = 3;
    printf("%d\n", ++x % y++); //1 x = 10 y = 4
    printf("%d\n", x++ % ++y); // 0 x = 11 y = 5
    printf("%d\n", x % y); // 1 x = 11 y = 5

    int x = 5;
    foo(++x) // 6 arguman olarak gider
    int y = 9;

    ++x + ++y; 16 
         
    */
     
}
#include <stdio.h>

int main(){

    /* Comparison operatorleri

    * < <= > >= relational operators   == != equality operators olarak ayrılabilir
    * less than < 
    * less or equal <= 
    * greater > 
    * greater or equal >= 
    * == equal (to)
    * != not equal 
    
    * 6. seviyede relational, 7. seviyede equality operators

    * binary infix operatorleri, yan etkisi yok.
    * x == y yürütüldüğünde x ve y nin değerleri değişmeyecek.
    
    * Birçok dilde karşılaştırma operatörlerinin ürettiği değerin türü o dilin "bool"'dur.
    * Ama C'de int - çok önemli.
    
    * C'de ayrıca lojik operatörler int türünden değer üretirler. ! && || 

    * Değeri de doğru ise int türden 1 yanlış ise int türden 0 değerini üretir.

    * C dilinde üretilen int değer, 1 veya 0, bazı idiomatic yapılarda kullanılır.

    * Code snippet, IDE'de bulunan özellik var. Kısayol tuşu ile daha önceden yazılmış kodu yazabiliriz. 

    * a * b + 3 > 0 ----> ((a * b) + 3) > 0
    * (x > y) == (z < y) öncelik sırasına göre operandlara ayrışma.
    
    Tipik hatalar

    * Matematiksel notasyon ile kodlama karıştırılmamalı.
    ab / 2a matematiksel (a * b) / (2 * a) olmalı yoksa (((a * b) / 2) * a) olur. Öncelik yönü soldan sağa.

    * if (10 < x < 20) bu 10 < x 1 ya da 0. 20'den küçük olacak. if(1) gibi olur.

    if (x > 10 && x < 20) olmalı.

    * Matematikte sign func (x > 0) - (x < 0) parantez kullanılmalı, anlam bozulur. - daha öncelikli

    x > 0 -- 1
    x < 0 -- -1
    x = 0 -- 0

    * Pozitif sayıların sayısını bulmak için 

    if (num1 > 0) ++cnt;
    if (num2 > 0) ++cnt;
    if (num3 > 0) ++cnt; yerine
    ((num1 > 0) + (num2 > 0) + (num3 > 0)) doğru ise int türden 1 üretecek : )

    * == equal to operator = assignment operator.
    * En çok yapılan hatalardan == yerine = yazmak.
    
    * if (x = 5) değeri x'e atanan değer. 
    * C'de türü void olan ifadeler dışında tüm ifadelerin değeri vardır.
    
    * if (5 == x) bilerek yazılır = sol operandı L value olmak zorunda.

    * x = y == z; çok tipik bir idiom. == daha öncelikli x = (y == z); eşdeğer

    if (y == z)
        x = 1;
    else
        x = 0;

    * Not: Yukarıdaki 4 satırın tamamı "1" if statement.

    * Gerçek sayıların eşitlik karşılaştırılması

    double d = 0.;

    for (int i = 0; i < 10; ++i)
        d += 0.1;
    
    if (d == 1.) // d'nin ve 1'in bitsel yapısının eşit olması gerekir, ama değil.
        return; 

    * |d1 - d2| < e bakılmalı.

    int x = 5, y = 8;

    int z = x+++y; // ub değil unspecified behavior da değil. 
    Whitespace yok. x++ + y , x + ++y mi? Kodun anlamını değiştirir.

    printf("%d", x);
    printf("%d", y);
    printf("%d", z); cevap 6 8 13

    * Kural, maximal munch. Java C/C++'da ortak. 

    * Derleyici ilk olarak lexical analysis ya da tokenizing süreç. Kaynak kod tokenlara ayrılır.
    Whitespace karakterleri token ayraçları. Token arasında whitespace kullanılmazsa derleyici nasıl tokenlarına ayıracak.
    
    int z=x+++y;
    int z (z= identifier olamaz) = x ++ + y olarak ayırır. 

    * Tokenizing de sentaks kontrolü yapılmaz.
     
    sum>>=+x
    sum
    >>=
    ++
    x olarak ayrılır.

    int x = 10;
    int y = 20;
    int* ptr = &x;

    int z = y /* ptr;
    yazılmak istenen / *ptr ama /* yorum satırı başlangıcı olan token olarak ele alınır. maximal munch.
    
    Lojik Operatörler 
    * && logical and ! logical not || logical or

    * Lojik ifade vs lojik işlemler
    lojik operatörlerle oluşan ifadeler - lojik ifadeler


    * exclusive or (exor) 
    * p     q       p exor q
    * d     d           y
    * d     y           d
    * y     d           d
    * y     y           y
   
    * Bu operatörlerin operandları ! && || lojik türe dönüştürülür, yani lojik yorumlama.
    * C dilinde bu operandlar herhangi türden olabilir.
    * Sadece bu 3 operatörün operandları için değil aşağıdaki listede lojik değer beklenir ve herhangi türden bir ifade kullanabilir. 
    * Lojik yorumlama/dönüşüm yapılır. non-zero T zero false.
    
    - !exp

    - exp1 && exp2

    - exp1 || exp2

    - exp1 ? exp2 : exp3

    - if (exp)

    - while (exp)

    - do {} while (exp)

    - for (;exp;)

    * Lojik operatörler, karşılaştırma operatörleri gibi int türden 0 veya 1 üretir.
    Mesela x && y int türden 0 ya da 1
    !expr ifadesinin türü int türden 0 ya da 1.

    * Lojik değil ! 
    * 2. seviyedeki tüm operatorler unary operators ve sağdan sola.
    
    * unary ve prefix !x int türden 0 ya da 1.

    ** !!x sağdan sola !(!x) gibi. Değeri ifadenin lojik değeridir, kendi değeri değil. 

    * C'de lojik exor olsaydı o da 0 ya da 1 üretirdi. Bu ifadeyi C'de yaz.
    !!x != !!y eşit değilse doğru olmalı ya : )

    Lojik && operatörü
    && logical and & bitwise and unit test iyi yapılmazsa testten de geçebilir. 
    if (x & 5) yazılmış olabilir. if (x = 5) gibi bir yanlışlık değil. Bu nedenle bu hatanın tespit edilmesi zor.

    Logic veya || operatörü
    | karakterin ismi pipe.
    || bu bir operatör. lojik veya operatörü kullandım demelisin, veya işareti değil.
    || bir token ve operatör görevinde.

    || yerine yanlışlıkla | yazılmış olabilir. 

    * Lojik ve yerine lojik veya kullanılması tipik bir hatadır. Nedeni de sözel yapı ile programlama yapısının farklı olmasıdır.
    Mesela if (x != 3 || x != 17)
    x 3'e ya da 17'ye eşit değilse için yazılmış ama bu ALWAYS TRUE.
    
    || yerine && olmalıydı.
    if (x != 3 && x != 17)

    De morgan bool cebirinde kullanılan kurallar
    1. !(x && y) !x || !y eşdeğer
    2. !(x || y) !x && !y eşdeğer

    Lojik değilini al - if (x != 3 || x != 17) if (x == 3 && x == 17) ALWAYS FALSE 

    a < b değili a >= b

    * Equality ve equivalance ayrı terimler
    Eşitlik ve denklik

    Sadece < kullanarak 
    x < y       x < y
    x > y       y < x
    x >= y      !(x < y)
    x <= y      !(y < x)
    x == y      !(x < y) && !(y < x)
    x != y       x < y || y < x

    Eşitliğin (==) başka bir operasyonun iki kere kullanılmasıyla "equivalance"

    int x = 0;
    int y = 5;
    int z;

    z = x && ++y;

    z'nin değeri ne? 0
    y'nin değeri ne? 5 

    * Short circuit behavior'dan dolayı sağ operand çalışmaz.

    if (x > 5)
        if (x > 3)
            ++a;

    if (x > 5 && x > 3) Bu ikisinin denk olması için x > 3 yapılmaması lazım bu ifadede. 
    Eğer böyle olmasa programcılar yukarıdaki else if ladder'ı yazardı.

    * && || short circuit özelliği var. Lojik ve sol operandı 0 ise sağ yürütülmez, lojik veya sol operand 1 ise sağ yürütülmez.

    exp1 && exp2 de exp1 yapılır. yanlış ise exp2 için derleyici işlem kodu üretmez.

    Bu kural C'nin idiomatic ifadelerinde çok kullanılır.

    int arr[100];
    int key = 7;

    // linear search
    for (int i = 0; i < 100 && a[i] != key; ++i);

    int* ptr;

    if (ptr != NULL && *ptr > 10)
    ptr NULL ise * dereferencing operatörünün operandı olması ub. Short circuit behavior dan dolayı ub olmaz.

    f1() && f2() f2'nin kesinlikle çağrılmasını istiyorsak f1() in 0 döndürmemesi gerekir, döndürürse çağrılmaz f2

    * | bitsel veya & bitsel ve bin short circuit behavior'ı yok.

    if () // bu doğruysa ifadeyi bulamıyoruz bazen. bu yanlış ise'yi kurgula o zaman
        dothis();

    if (!exp) // kullan

    Klasik mülakat sorusu
    int getmid(int x, int y, int z)
    {
        // x max ise veya x min ise x ortanca değildir. 
        // ortanca olmasını istiyoruz. O zaman not'ını al
        if (!((x > y && x > z) || (x < y && x < z)))
    }

    
    
    
    */



}
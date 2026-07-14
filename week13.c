#include <stdio.h>

int main(){

    /*  
    1.) , -> operatör mü separator mı?
    * Sentaksta bazı yerlerde comma separated list var. Burada virgül operatörünü kullanmak için ifadeyi parantez içine al.

    Örnek 1:

    int a[10] = {1, 2, 3, 4, 5, 6};
    int a[10] = { (1, 2, 3, 4, 5, 6) };

    for (int i = 0; i < 10; ++i){
        printf("%d ", a[i]);
    } 

    Not: Virgül operatörü ile oluşturulmuş ifadenin (x, y) ürettiği değer sağ operandın değeridir.

    int x = 5, y = 6;
    printf("%d \n", (x, y)); 

    Not: Bu ifadede her , operatörü sağdaki operandın değerini üretir. Bu nedenle (1, 2, 3, 4, 5, 6) ifade 6 değerini üretir.
    
    (((((1, 2), 3), 4), 5), 6)

    printf("%d ", (1, 2, 3, 4, 5, 6));

    ===C'de Parantez Kullanımı

    1) Sentaks bileşeni olan fonk. tanımlama ve bildirme

    int foo();
    int foo(){
    
    }

    2) Fonk çağrı operatörü foo(2) 2 argüman

    3) Öncelik oluşturma
    - Operandlar doğru ayrıştırılsın, a * b + 3 anlamı (a * b) + 3 
    a * (b + 3) yapmalıyız.

    - Kod okunması kolay olsun
    a * a * a + b * b * b öncelik parantezine gerek yok ama 
    (a * a * a) + (b * b * b)
    
    int x = 10; x ifadesi L value, bir nesneye işaret.

    ((((((((x)))))))) Bu hala L value
    * ((((((((x)))))))) = 98;
    * ((((((((x))))))))++; bu operatörlerin operandı olur.

    * ub bir sequence point olmadan side effect'e uğramış bir nesne aynı ifadede kullanılmamalı

    *Aşağıdakiler ub
    - x++ + x
    - x = x++;
    - (x = y) * y

    - x++, 
    - x++ || 
    - (x = y) && olsaydı &, || ve ',' sequence point oluşturduğu için bu operatörlerin sağ operandında x'i kullanmak ub yapmazdı.

    ===Control Statements (Flow Control) 
    - Bunu sağlayan statementlar

    1. if statement
    2. loop statements- for, while, do while
    3. switch statement
    4. goto statement
    5. break statement (switch ve loop)
    6. return statement
    7. continue statement (loop)

    C++'da ek araçlar olduğu için bu statementlar C ile aynı değil.

    for(int i : arr)
    if( x = foo(); x > 10) // if with initializer
    if( int x = foo());

    ===if statement
     
    1. Bir koşul doğru ise iş yap yoksa yapma
    2. Bir koşul doğru ise bir iş yanlışsa başka bir iş
    3. Birden fazla koşul var, ilk doğru koşulda bir iş yapılacak (else if ladder)

    Sentaksı if (keyword)
    if (expr)
        statement; // true path, body

    * Java, C# logic ifade beklenen yerde "bool"
    C'de ise ifadenin değerine bakılır, 0 - F, non-zero T

    * Logic ifade beklenen yerde kullanılan ifadenin türü void olamaz.
    
    * if parantezi içinde expr yazmak zorundasın, yoksa sentaks hatası

    * if parantezi içinde bildirim if (int x) yapamazsın, C++'da evet.

    * if parantezi içinde statement if (x++;) yapamam, expression olmalı. if (x++)

    Not: x++ x 10 x = y x += y bunların hepsi ifade ve logic ifade beklenen yerde kullanılabilir.

    ==C'de nerede lojik yorumlama yapılır?
    1. Lojik operatörünün operandları 
    !expr
    expr1 && exp2
    expr1 || exp2
    expr1 ? exp2 : exp3
    if(exp)
    while(exp)
    for(;exp;)
    do...while(exp)

    * int x; ... if (x) C'de doğal ama Java gibi dillerde x'in türü bool değilse bunu kullanamazsın.

    * conditional expression 

    * Derleyici if statement'a karşılık oluşturduğu kodda ifadeyi lijik yorumlamaya tabii tutar. T ise statement'ı yürütür.

    * if sta. sonra gelen deyim expression statement ise a++; gibi if'e sadece parantezden sonraki ilk deyim bağlı. Compound yapabilirsin.

    if (expr){
        a++;
        b++;
        c++;
    }
    
    veya hepsi expr statement ise bunları ',' operatörü ile birleştirip tek bir statement yapabilirsin. 

    if (expr)
        a++, b++, c++; // yaygın değil

    ===expr'da en çok neler kullanılır

    if (a > b)
        foo(); 

    if (x > 10 && y > 20)
        statement;

    * && ve || operatörlerinin "short circuit behavior'ı" var. Mesela,
    && ilk operandı yanlış ise diğer operandlar çalıştırılmayacak. || için ilk operand doğru ise diğer operandlar çalıştırılmayacak
    
    * if (x != 0) if (x) anlamsal olarak aynı.
    * if (x == 0) if (!x) anlamsal olarak aynı.
    
    * if parantezi içinde fonk. çağrı ifadelerinin bulunması oldukça yaygın. 

    if (isprime() != 0) if (isprime())
    if (isprime() == 0) if (!isprime())

    son ek ++ operatörünün ürettiği değer nesnenin kendisi, foo() çağrılmaz.
    int x = 0;

    if (x++)
        foo();

    Şimdi çağrılır, x 1 oldu. Ayrıca ub yok. if parantezi sequence point oluşturdu. foo fonk 2 değeri ile çağrılır.

    if (++x)
        foo(++x);

    ===Çok Tipik Hatalar

    if (x != 5 && x != 3) // always true && yerine || kullanmalısın.
    * Derleyicinin warning switch'lerini ayarlayıp bunları tespit edebiliriz.

    Statik - compile time
    * Statik olarak, koda bakarak, koddaki lojik hataları, always true gibi, yapan programlar var "static code analyzer" gömülü veya plug-in gelir. lint, cppcheck clang tidy.

    * lojik ve && yerine bitsel ve & kullanmak
    * lojik veya || yerine bitsel veya | kullanmak hatalar
    
    * Matematiksel notasyon ile karıştırma 
    if (10 < x < 20) // always true

    if (x > 10 && x < 20) 

    * if (x == y) yerine if (x = y) kullanmak 
    if (x == y) değeri eşitse 1 değilse 0. if (x = y) ifadesinin değeri x'e atanan değer, yani y

    int x = 0;

    if (x == 0)
        printf("dogru")
    else
        printf("yanlis")

    * dogru basar

    if (x = 0)
        printf("dogru")
    else
        printf("yanlis")

    * yanlis basar

    * L ve R value karşılaştırmasında 5 == x yazmak yaygın, yeni başlayanlarda. Atama operatörünün sol operandı L valu olmak zorunda.

    * Gerçek sayı sabiti yazarken . yerine , kullanmak

    double dval = 4.5
    if (dval > 5, 0) // artık , operatör. Ürettiği değer de sağ operandın değeri yani 0 if'e girmez.

    int foo(){

        // some code
        return 0;
    }

    * if'in içindeki ifade fonk. çağrı ifadesi ve değeri fonk. gdd. O da 0 olduğu için F yorumlanır.

    if (foo())
        ...
    else
        ...

    Not: Fonk geri dönüş türü ile fonk türü farklı türü

    int foo(int); fonk geri dönüş değeri türü int
    Fonk türü ne? int(int) mesela bu fonksiyon türü

    * Bu geçerli bir ifade, fonk ismi lojik ifade beklenen yerde kullanılabilir. Sentaks hatası oluşturmaz.

    if (foo)
        ...
    else
        ...

    * C'de adres ve pointer aynı şey. 2'ye ayrılır. Function pointers ve object pointers. Fonk ismi bir ifade oluşturduğunda derleyici "örtülü" olarak fonk ismini fonk adresine dönüştürür .

    - foo ==> &foo bu kurala "func-to-pointer" conversion denir.

    * Eğer if içindeki bir adres kullanırsak "Null pointer" denen adres değilse hep True olarak yorumlanır.
        
    * Şu an iki istenmeyen sonuç var. 
    1. Fonk çağrı operatörü olmadığı için fonksiyon çağrılmayacak
    2. Adres null pointer değil ve always true olur. 

    Ana akım derleyicilerin hepsi burada uyarı verir.

    * Gerçek sayı eşitliğinde == kullanma 
    if (dval == 0.3333) çok küçük bir epsilon değerinden küçük olup olmadığına bak. Lojik yapıya uygun olması için.

    * Yanlışlıkla ; terminator token'ını kullanmak

    if (x > 10);
        printf("dogru");

    * Sentaks hatası yok. "kontrol" sta. gövdesinde null sta. olabilir.
    ; ==> null statement

    if (x > 10)
    ;
    printf("dogru");

    if (x > 10)
        a = 5;
        b = 9;

    * compound state. yapmayı unutmak.

    if (x > 10){
        a = 5;
        b = 9;
    }

    * Kontrol deyimlerinin, özellikle if, doğru kısmında tek bir deyim varsa bloklayalım mı? bloklamayalıım mı?

    if (x > 10){
        ++cnt;
    } tercih

    if (!(x % 2))
        statement;
    else
        statement;
    
    * else keyword'ü bir if'e ait olmalı.

    * good code - bad code ==> kod kalitesi, ortak kod tekrarı, idiom kullanmamak, değişken ismi kötü
    * invalid - sentaks hatası 
    * lojik hata olabilir, yanlış kod
    
    * error - sentaksa aykırı
    * koddaki hata - mistake
    
    ===IDIOMS

    * if parantezi içinde atama operatörü ile oluşturulmuş ifade kullanmak. (atama, nesneye atanan değeri üretir.)

    x = foo();
    if (x < 0) yerine

    if ((x = foo()) < 0){
    
    }

    char* p;

    if ((p = malloc()) == NULL){
        printf("cannot allocate memory!")
    }

    * test fonk. yapılan çağrı
    if(!isupper(c))

    * virgül operatörü ile oluşturulan ifadeler
    if (scanf("%d", &x), x > 0)

    * ',' operatörü sağ operandın değerini üretir. Sequence point oluşturduğu için sol operandın sınanması ve sonra sağ operadın çalıştırılması garanti altında.

    * iki tamsayı değişkeni 3. bir değişken kullanmadan swap etmek (xor swap) - mülakat sorusu

    x ^= y 
    y ^= x
    x ^= y

    * dangling else - else kime ait? İçteki if'e ait
    if (a > b)
        if (b > 10) 
            foo();
        else 
            bar();

    * bloklayarak dıştaki if'in else'i yapabilirsin.
    if (a > b){
        if (b > 10) 
            foo();
    }   
    else 
        bar();
    
    * else if ladder 
    if (x == 1)
        ++a;
    else if (x == 2);
        ++b;
    else if (x == 3);
        ++c;

    * En son if'in else'i yoksa hiçbir işlem yapılmayabilir.
    
    if (exp1)
        ++a;
    else if (exp2); // buradaki koşul !exp1 && exp2
        ++b;
    else if (exp3);
        ++c;
    
    * Derleyici özel bir optimizasyon yapmıyor, yapamıyor ise tüm koşullar sınanır. Basamaklardan birinin doğru olma olasılığı diğerlerine göre daha yüksekse onu yukarıda tut.

    * else if ladder ==> switch statement kodun daha iyi okunmasını kolaylaştırır.

    * Her else if ladder switch sta. ile yazılır ama tersi her zaman doğru değildir.

    * else if ladder da derleyici opt yapmıyorsa tüm koşullar çalışır. Switch'de böyle değil. Derleyici "jump table oluşturur." Bir kere de true kısma gider.

    * if(foo() && bar() && baz() && x == 0)
    Anlamsal değişiklik olmuyorsa x == 0'ı başa al. İşlemlerin hepsinin yapılması gerekiyor mu, sorgula.

    * hidden else - kodda else keyword'ü yok ama bağlamda var.

    int foo(int x){
    
        if (x > 10)
            return x;
        
        return x * x - 1;
    }

    * Şu durumlarda,
    * return statement
    * break statement
    * continue statement
    * goto statement hidden else var.
    
    * Kodları fonk haline getir.

    if (expr){
        statement1;
        statement2;
        statement3;
    } anlaşılmıyor, tek tek bakılmalı, fonksiyon haline getir.

    * Yorum satırı koyarken doğru bir şey yapıp yapmadığını sorgula.

    Standart Kütüphanenin Giriş Fonksiyonu: getchar()
    * Bildirimi stdio
    * formatsız giriş fonsiyonu
    * int getchar(void)
    
    * Çağrıldığında std input buffer'ındaki ilk karakteri alır ve çıkarır. Byte'ın değerini int türden bir değer olarak döndürür.

    1) Tek bir karakter okur. (byte)
    2) line-buffered bir fonksiyon. Scanf gibi
    Yani std input buffer'ı boş, giriş yapıyoruz, girişin tamamlanması için newline vermeliyiz. (enter'a bas)
    3) echo veren bir giriş fonksiyonu.
    Giriş yaparken girilen karakterler std output'ta görülecek mi?
    4) getchar ve scanf std input buffer (aynı) kullanır.

    giriş !7548745ikra ise getchar çalışınca ! karakter kodunu üretir ve buffer'da ! yer almaz.

    int y;
    printf("bir karakter gir:");
    int c = getchar();
    scanf("%d", &y);
    printf("%d %c %d", c, c, y);

    int c;
    while ((c = getchar()) != '\n'){
        printf("%c", c);
    }

    // tekrar edeceğim. 14.07.2026
    int c = '9';

    printf("%d\n", '9' -'0');
    printf("%c", '9' - '0');

    * Girilen sayının 3'e bölünüp bölünmediğini kontrol eden kod.

    int c;
    int sum = 0;
    printf("bir tamsayi girin: ");
    while ((c = getchar()) != '\n'){
        sum += c - '0';

    }
    if (!(sum % 3))
        printf("3 e bolunur %d", sum);
    else
        printf("bolunmez%d", sum);

    */
   
    /* int c;
    while ((c = getchar()) != 'e' && c != 'h'){
        printf("%c", c);
        c = getchar();
    } 
        
    for (int i = 0; i < 30; ++i){
        if (i && i % 10 == 0) // 0 değilse ve 10'a bölünüyorsa
            getchar(); // durmayı sağlayacak
        printf("%d ", i);
    }

    * getchar'ın gdd fonk. varlık nedeni olduğu için gdd kullanmamak normalde lojik hata. 
    * Eğer bir fonk gdd varlık nedeni ise veya bu değeri kullanmak gdd kullanmak lojik olarak zorunluluk ise ama buna rağmen KULLANMAYACAKSAK idiomatik yapı ile belli et.
    
    * (void)getchar();

    int c;
    int result = 0;
    while ((c = getchar()) != '\n'){
        if (c > '0' && c < '9')
            result = result * 16 + c - '0';
        else if (c >= 'a' && c <= 'f')
            result = result * 16 + c - 'a' + 10;
        else if (c >= 'A' && c <= 'F')
            result = result * 16 + c - 'A' + 10;
    }
    printf("%d\n", result);
    // std C fonk kullanabilirdik.

    */

    
        


    

    


    

}
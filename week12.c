#include <stdio.h>


int main(){

    /*
    * Alt ifadelerde hangi ifadenin önce yapılacağı belli değil, bu ub. Buna daha sonra değineceğiz.

    * C/C++'da 4 operatör var. Bu operatörlerin sequence point'i var.
    Yani, bu operatörler belirli operandların daha önce yapılmasını ve bu işlemler yapıldıktan sonra sonuçların görülür olma garantisini verir.

    * && lojik ve || lojik veya , comma operator, ternary operator

    - Atama Operatörleri -
    Bir nesne (L value expression)'a değer atayan ve nesnenin değerini değiştiren operatörler.

    * Bu operatörlerin hepsinin side effect'i var. (Bir nesnenin değerinin değişmesi)

    * = atama operatörü *= -= ... compound assignment operator
    * Hepsi binary infix operatörler.
    * Virgül operatörü hariç tüm operatörlerden daha düşük öncelikli.
    * Öncelik yönü sağdan sola right associative
    
    * a = b = c = x; derleyici a = (b = (c = x)); ele alır.

    * Atama operatörü sol operand nesnenin değerini sağ operand olan ifadenin değeri yapar.

    * İlk değer verme sentaksı ile atama ifadesini karıştırma.

    * int x = 12; Bu bir atama ifadesi değil, declaration. Yani declaration statement.

    * Bu ifadede c = 6 = operatör

    * C'de tüm operatörler bir değer üretir. 

    * Üretilen değer ile yan etki farklı kavramlardır.
    int x = 5;
    int y = 8;
    * Mesela, ++x ifadesinin yan etkisi x'değişkeninin değerini 1 arttırmak. y++ ifadesinin yan etkisi de aynı.
    ++x ifadesinde ++ operatörünün ürettiği değer 6 nesnenin değeri + 1, y++ ifadesinde ise 8 nesnenin kendisi.

    * Aynı durum atama operatörü için de geçerli.
    x = 9 x'in değerinin değişip 9 olması yan etki. Bir de üretilen değer var. Şu an üretilen değeri kullanmıyoruz.
    Şu an discard ettik.

    * Atama operatörlerinin ürettiği değer çoğunlukla kullanılmaz. Birçok C idiomu atama operatörlerinin ürettiği değeri kullanır.

    x = y; Amacım, statement'ın yürütülmesiyle x'in değerini değiştirmek. Üretilen değeri kullanmadım.

    * Atama operatörünün ürettiği değer nesneye atanan değerdir.

    int x;
    x = 5 bu ifadenin değeri ne? 5. x = y ifadesinin değeri y'nin değeri.

    * Küçük bir nüans var. Aşağıdakiler aynı şey değil.
    - Atama operatörünün ürettiği değer nesneye atanan değerdir. (Bu doğru)
    - Atama operatörünün ürettiği değer sağ operandın değerdir. (YANLIŞ, örneğe bak)

    Açıklayalım,
    int x = 12;
    double dval = 4.532;

    x = dval eğer üretilen değer sağ operandın değeri olsa, bu ifadenin türü double, değeri de 4.532 olurdu.
    Ama doğrusu, üretilen değer nesneye atanan değer. İfadenin türü int ve değeri 4.

    int x = 6;
    printf("%d", ++x); // 7 
    printf("%d", x--); // 6
    printf("%d", x > 4); // 1 
    printf("%d", x = 8138); // 8138 nesneye atanan değer.
    printf("%d", x = 4.6564); // 4 nesneye atanan değer.

    - C Idiomları -

    Örnek 1
    int foo(void);

    int x;
    x = foo();
    if (x == -1) {
        printf("hata")
    }

    if ((x = foo()) == -1) {
        printf("hata")
    }
    //İki kod da aynı anlamda. 

    Örnek 2
    int n;
    int* p;

    if ((p = malloc(n * sizeof(int))) == NULL)

    p = malloc(n * sizeof(int))
    if (p == NULL)

    Örnek 3 Bazı durumlarda kodu daha kompakt ve kolay okunur hale getirir.

    getchar gdd ch değişkeninde saklanmış.
    while ((ch = getchar()) != '\n'){
    
    }

    ch = getchar();
    while (1)){
        if (ch == '\n')
            break;
    
    }

    * Önce kod okumayı öğren. Sonra kullanırsın, idiomları.

    * while (ch = getchar() != '\n')
    Öncelik parantezini kaldırdım. != ve = operatörleri var. != daha yüksek öncelikli
    while (ch = (getchar() != '\n')) != 1 üretir, eğer newline girmezsek. Bu değer ch'ya atanır.

    int x = 6;
    printf("%d\n", x); //Burada ifadenin değerini yazdırıyoruz. x
    printf("%d\n", x = 54); // Burada da ifadenin değerini yazdırıyoruz. x = 54
    printf("%d\n", x);

    - Compound Assignment Operators - 

    x = x + 5; 
    y = y - 3;
    b = b * 4;
    z = z / 2;
    k = k % 6;

    * Daha kompakt işlemli atama operatörünü kullan.
    x += 5;
    y -= 3;
    b *= 4;
    z /= 2;
    k %= 6;

    * Bu operatörler için de atama operatörünün ürettiği değer nesneye atanan değerdir.

    int x = 6;
    printf("%d\n", x += 7); // 13 yazdırır.

    * x += 5;
    * x =+ 5; İkisi de legal. x =+ 5 tokenizing'i değiştirmez. x = + 5. = + ayrı tokenlar.
    * 1. statement x'in değerini 5 arttırıken diğeri x'e 5 atayacak.
    
    * Benzer bir örnek 
    if (x =! 5) // legal neden? = ! ayrı tokenlar. x = !5, x = 0, bu ifade 0 üretir ve lojik false olarak yorumlanır.

    Örnek 
    int day, hour, min, sec;
    
    min += sec / 60;
    sec %= 60;

    hour += min / 60;
    min %= 60;

    day += hour / 24;
    hour %= 24;

    * Bir kodun kolay okunur olması kodun kalitesini gösteren en iyi faktörlerden biridir.
    while (n--) {
    
    } // profesyonel düzeyde anlaşılacak şekilde yazılması.

    * Neden kod okunur?
    - Bug fixing kodda hata aramak.
    - Debug kodun kontrollü ortamda çalışmasını sağlamak.
    - Kodu değiştirmek. 1) Requirements değişmiştir. 2) Yapma biçimi değiştirmiştir, algoritmik değişiklik. 3) Efficiency yönelik. Profiling'e göre yavaş çalışır. (daha az işlemle) 4) Taşıma. programı başka bir yere port etmek.
    5) Refactoring: Kodun kalitesini korumak için yapılan değişiklikler. Mesela tekrar eden kodu tek bir yerde toplamak. 

    * Early optimization is evil. Kodu yazarken kodu anlaşılır olmaktan çıkarmak.
    * Kodda darboğaz oluşturan yerleri bulmak profiler programı ile yapılır, işleme de profiling.
    
    * Mikro düzeyde optimizasyon yapmaya çalışma. Bunu. derleyiciye bırak.

    * Lojik bir ifade varsa bu doğruysa yerine bu yanlışsa ifadesini kurgulayabilirsin.

    - Idiomlar - 
    * Atama operatörünün ürettiği değerin nesneye atanan değerin olması ve atama operatörlerinin sağdan sola öncelik yönüne sahip olması idiomların kapısını açıyor.
    
    int foo(void);
    int main(){
    
    int x, y, z, t;
    t = foo();
    z = t;
    y = z;
    x = y;
    }

    // Yukarıdaki kod ile aşağıdaki kod farklı anlamdadır.
    x = foo();
    y = foo();
    z = foo();
    t = foo();
    // foo fonksiyonu 4 kere çağrılır. Aynı değeri üretiyorsa gereksiz yere çağırmış olacağım.
    // Derleyicinin opt yapması için fonk tanımını görmesi gerek. Bunun için fonksiyonun çağrıldığı kod ile fonksiyonunun tanımının aynı kaynak dosyada olması gerekir ve daha yukarıda tanımlanmış olmalı.

    // Derleyici koda bakıp fonksiyonun pure fonk. olduğunu anlayacak.
    * Pure func state değişikliği yapmıyor. Aynı değerlerle çağırırsan aynı sonucu elde edersin. Yan etki yok.
    
    int x, y, z, t;
    t = foo();
    z = t;
    y = z;
    x = y; böyle yazmak yerine idiomatic yapı kullanılır.
    x = y = z = t = foo(); Atama op. bir değer üretir ve nesneye atanan değerdir. 
    x = (y = (z = (t = foo()))); böyle yorumlanır derleyici
    Öncelik parantezine gerek yok. Sağdan sola öncelik yönü var.

    x += y -= z *= t /= 4; bu da legal. 

    - Sequence Point -
    y = 5 // y'nin değeri değişecek
    x++ // x'in değeri değişecek
    foo()
    bu ifadelerin yan etkisi var. Peki çalışma zamanında ne zaman bu değişiklikler olacak?

    * Sequence point kaynak kodda öyle bir yer ki bu noktadan önceki yan etkiler bu noktadan sonra görünür olmak zorunda. 

    * Bir seq. point'ten önce yan etkiye maruz kalmış bir ifadenin değerini kullanmak ub.

    int x = 10;
    int y = x++ * x; //ub
    * x bir yan etkiye maruz kalmış ama aynı ifade içinde kullanılmış. Sequence point yok.

    * Nerede Sequence Point var?

    1) Statement sonu
    int x = 10;
    int y = 30;
    x++; // Burada ub yok ama ; seq point oluşturur. 11 olacağı garanti.
    y+= x;

    int x = 20, y = x ++, z = ++y; 
    Comma separated list'te virgülden sonraki yerde sequence point var. 

    int x = 10;
    x = x++; // Burada seq. point yok. ub var.

    int y = x + x++; // Seq point yok. ub

    int x = 10;
    if (++x > 10)
        printf("%d\n");
    // Bu kodda tanımsız davranış var mı? Yoksa program çalıştıktan sonra ne olur?
    // if parantezi içindeki ifadeden sonra bir seq point var.

    Sequence point listesi
    1) Statement sonu
    2) Initializing (comma separated list)
    3) if (expr)
    4) while (expr)
    5) for (;expr;)
    6) && || , ? :

    int x = 10;
    ++x > 10 && foo(x) // ub yok && sequence point oluşturur.

    int z = ++x > 10 && foo(x); short circuit yapmaz && 1. operandı doğru. foo'ya 11 değerinin gönderilmesi garanti altında.

    Mülakat sorusu
    int y = 5;
    int z = (y = 9) * y;
    printf("%d", z); // kesinlikle ub. Sequence point yok. y'nin değeri değiştirilmiş ve aynı ifade içinde tekrar kullanılmış. 

    int x = 0;
    ++x ? x + 7 : x - 3 // ub yok. Bu ifadenin değeri x + 7 8 yazdırır. Ternary operatörun 1. operandından sonra sequence point var.

    * C ve C++'da seq point açısından kural farklılıkları var.
    * int x = 0;
    * x = x++; C'de ub ama C++'da değil.
    
    Comma Operator
    * Her virgül token'ı bir operator değil. Tıpkı * ( token'ın olmadığı gibi.

    int x = 5;
    int* ptr = &x; // * opertör değil, & operatör , * declarator
    int y = *ptr; // * operatör

    int a[5]; // Token bildirilen ismi niteliyorsa buna operatör denmez, declarator denir. [ declarator. 
    * * & ( karakterler bildirimdeki ismi niteliyorsa, türünü anlatıyorsa declarator
    Ama ifade içinde kullanılırsa operatör.

    int a[5] = { 0 }; // [ declaratör
    int x = 5;
    int* ptr = &x; // * declarator, & operator
    int y = *ptr; // * operatör
    int z = a[5]; // buradaki köşeli parantez bir operatör
    // = operatörünün sağ operandları ifade

    * Bazen dilin sentaksında olması gereken öğe , ( olabilir. 
    * , virgülün sentaks bileşeni olması ile operatör olması başka kavramlardır.
    
    int x = 5, y = 7, z = 3; // comma operatör değil. Comma separated list.
    * Fonksiyon bildirimi int foo(int, int); bu , de sentaks bileşeni
    * foo(x, y); , operatör değil 
    * int a[] = { 3, 4, 5}; , operatör değil
    
    * En düşük öncelikli, binary infix, soldan sağa öncelikli

    * x = y, 5 ifadesinde x = y sol operand 5 sağ operand = daha öncelikli
    x = (y, 5) yapmalıydık, özellikle

    * x++, y++
    * a = 5, b = 3 bu bir ifade
    int a = 5, b = 3; Bu bir bildirim, ifade değil. , operatör değil

    ++x, ++y, ++z bir ifade , operatör
    ++x, ++y, ++z; bu bir statement , operatör
    * , operatörü bir sequence point oluşturur.

    x = 5;
    * ++x, y = x++, z = x + y;
    x ==> 7
    y == > 6 olduğundan eminim
    z ==> 13

    x = 5, y = x + 3; // y'nin değerinin 8 olma garantisi var.

    * x++; bir expression statement
    * y = x;
    * z = x + y;
    yerine virgül operatörünün operandı yapalım 
    x++, y = x, z = x + y; Birden fazla ifadeyi birleştirip tek bir ifade yapabilirim.

    * int x = 5, y = 6, z = 8;
    ++x, ++y, ++z; olabilir.

    temp = x, x = y, y = temp; // swap yapabiliriz.
    * exp1, exp2, exp3; yapabilirim. 

    * Ürettiği değer sağ operandın değeridir. 
    z = (x, y); x,y bir ifade, değeri y'nin değeri, 

    * z = x, y öncelik parantezi olmasa virgül operatörünün sağ operandı z = x olurdu.

    int z = 5;

    if(z++, z > 5) // ifade lojik yorumlanır z > 5 z'nin değeri 6 prinft ile basar.
        printf("%d\n", z) // sentaks hatası yok 

    
    double dval = 3.7;
    if (dval > 3, 0) // nokta yerine , kullanmak. bu ifade 0 üretir.

    * 5.6 bu ifadenin türü double ve değeri 5.6
    * 5,6 ifade değeri ,'ün sağ operandının değeri, türü int değeri 6
    
    - Kullanım Senaryoları -
    1) Tamamen keyfi
    * x++, y++, z++;

    2) Keyfi olmayan 
    * Kontrol deyimleri
    if (x > 3)
        y = 9;
        ++z; 
    * Kontrol deyimlerinin gövdesi, compound statement değilse, parantezden sonraki ilk deyimdir.
    ++z if deyimine dahil değil.

    if (x > 3)
        y = 9, ++z; // bloklamak istemezsen , operatörünü kullanabilirsin.
    
    y = 9, ++z bu tek bir ifade
    * birden fazla expression statement var, bloklamak istemiyorsun, anlamı korumak için , operatörü ile birleştirebilirim.

    int ret;
    ret = foo();
    if (ret > 10)
        bar(ret);

    if ((ret = foo()) > 10)
        bar(ret);

    if (ret = foo(, ret > 10)
        bar(ret);

    // Yukarıdaki 3 kod da aynı anlamda.

    * define preprocessor directive de if statement kullanamam, makro tanımlarken , operatörü kullanmak yaygın.

    * Kontrol deyimlerindeki expression'larda da , operatörü kullanılır.

    for (x = 4, y = 5; x * y < 1000; ++x, ++y){
        // Sentaks doğru
    }

    Neden virgül operatörü kullanılır?
    * Operatörün ürettiği değerden faydalanan idiomlarda

    while (scanf("%d" &x), x > 0) // sequence point oluşturulma garantisi var. Önce scanf çağrılacak ve x'in değeri belirlenecek.
        printf("%d\n", x)
    
    * ifadenin değeri de sağ operandın değeri x > 0 ifadesinin değeri

    * Bazı makro tekniklerinde
    * Bloklamaktan kaçınmak için 
    
    * return statement'da 
    int foo(int x)
    { 
        return bar(), x > 5; // x + 5'i döndürecek ve bar() öncesinde çağrılacak, garanti
    }

    x = 5;
    x = !x, y = x; y'ye 0 atanır.

    int x = 39;
    y = !x, y bu ifadenin değeri 0. , operatörü seq point oluşturur.

    * foo(x, y) bu virgül operatör değil. Sentaks bileşeni
    foo((x, y)) bu virgül operatör.

    * Öyle yerler var ki, virgül operatörü kullanmak istiyoruz ama sentaks ,'ü comma separated list yapar.
    Bu noktalarda operatör yapmak için ifadeyi paranteze almalısın.

    int a[10] = {1, 2, 3, 4, 5, 6}; // comma separated list. diğer elemanlar 0 olur
    int a[10] = {(1, 2, 3, 4, 5, 6)}; buradaki , operatör. değeri 6 
    
    
    







    


    





    
    
    
    */


}
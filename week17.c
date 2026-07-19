#include <stdio.h>
#include <math.h>


int main(){

    /*
    - Fonksiyon Bildirme - 
    1. Tanımlama 2. Çağırmak 3. Bildirmek bir fonksiyon ile yapılabilecekler

    * to declare a function
    * Function declaration / prototype / prototype declaration aynı şeyler
    
    * Fonksiyon bildirme derleyiciye bazı bilgiler verir.
    a) Fonksiyonun ismi
    b) Fonksiyonun parametre değişkeni sayısı
    c) Fonksiyonun her bir parametre değişkeninin türü 
    d) Fonksiyonun gdd türü

    double foo(int, int); // fonksiyon bildirimi
    a) foo
    b) 2
    c) int, int
    d) double

    Derleyici bu bilgilerden nasıl istifade eder?

    * Bu bilgilere güvenerek bazı lojik kontroller yapar.

    1) Fonksiyonu çağırırken eksik veya fazla arguman gönderirsem derleyici hata olarak işaretler.
    foo(1); şeklinde çağıramayız, diagnostic verir.

    2) Type conversion. double foo(double, int); çağırırken foo(24, 2.3);
    Çalışma zamanında bu fonksiyona gönderilen parametrelerin double ve int türden olması gerekir.
    Derleyici arguman ile parametre değişkenin türü arasında bir farklılık varsa fonksiyonu çağırmadan önce argumanları parametre değişkeninin türüne dönüştürür.
    Bu dönüşümü yapmak zorunda. Veri kaybı varsa sentaks hatası olmasa da ana akım derleyicilerin hepsi warning verir. 

    Derleyici bir fonksiyon çağrısı için nasıl bir kod üretir?

    foo(1.2, 5); böyle çağırdım. Ama kaynak dosyada fonksiyonun tanımı yok. 
    * Fonksiyon çağrısının geçerli olması ve bu çağrıya karşılık derleyicinin bir kod üretebilmesi için derleyicinin fonksiyonun bildirimini görmesi yeterli. 

    * Kaynak dosyanın derlenebilmesi için derleyicinin fonksiyon bildirimini görmesi yeterli. 

    * Fonksiyonun tanımı yok, kod nasıl çalışacak? Bu Link time'da oluşacak bir hata.

    * Çağıran fonksiyonun derlenmiş hali ile çağrılan fonksiyonun derlenmiş halini birleştirme görevi linker programının görevi. 

    * Hata mesajı, unresolved external symbol 'foo'
    Compiler'ın nasıl bir kod ürettiğine geri dönelim.

    * Önce yukarıda bahsedilen kontrolleri yapar. 
    * Derleyici bir assembly kodu üretir. Argumanlar yerel değişkenlerin olduğu bellek alanına "stack" pass edilir. Sisteme bağlı, işlemcinin registerlarına da kaydedilebilir.
    Derleyici bu işlem için assembly kodu üretir. 
    Sonra, runtime'da program akışının bu fonksiyonun (foo) koduna yönlenmesi için "call" makine komutu ile fonksiyonu çağırır.

    * Derleyicinin oluşturduğu dosyaya object file.

    * Derleyici fonksiyon çağrısı için linker'a yönelik bir "referans isim" yazar.

    * Linker, derleyicinin oluşturduğu obje dosyalarda bu referans ismi görür. Bunun bir fonksiyon olduğunu anlar. 
    foo'yu çağıran fonksiyonun derlenmiş hali ile foo'nun derlenmiş halini birleştirmeliyim.
    - Hata mesajında foo'nun derlenmiş halini bulamıyorum, diyor linker.

    * Bir gdd varsa, derleyici, program akışının çağıran fonksiyona geri dönmesi için ürettiği koda bir adres yazar. 
    Yani, derleyicinin ürettiği kodda fonksiyonun gdd'nin nereye yazıldığı bilgisi de var.

    Biraz daha soyutlama yapalım.
    * Fonksiyona giriş kodları (Argumanların uygun yere pass edilmesi, parametre değişkenlerine kopyalanması)
    * Fonksiyondan çıkış kodları (Programın akışının geri döneceği adresin belirlenmesi ve fonksiyonun gdd'nin yazılacağı yerin belirlenmesi)
    
    * Giriş ve çıkış kodları arasında olanlar derleyiciyi ilgilendirmiyor.
    Fonksiyonun ne yaptığı ile ilgilenmiyor. Giriş-çıkış kodları ile ilgilenir.

    */
    double d = sqrt(9.0);
    /*
    Bu fonksiyonun tanımı yok, nasıl derlenir? Derleyici lojik kontrol yaptı, giriş ve çıkış kodlarını üretti. Linker için de çağrılan fonksiyon için referans isim yazdı.
    main ile sqrt fonksiyonlarının derlenmiş halini birleştirmek linker'ın görevi.

    * Std C fonksiyonlarının kodları başlık dosyalarında değil.
    Başlık dosyalarında çağrılan fonksiyonların bildirimleri var.

    * include önişlemci komutu dosyayı bulur ve içindeki bildirimleri include komutunun olduğu yere yapıştırır.

    * Önce preprocessor çalışır, kaynak dosya girdisidir. Çıktı olarak translation unit oluştur ve derleyicinin girdisidir.

    * Bir fonksiyon çağırdığımızda onun bildirimini derleyiciye göstermek için bir başlık dosyası include ediyoruz.

    Örnek 
    sqrt(12);
    printf("ikra"); // Doğru derlenebilmesi için isimleri arayıp bulması ve fonksiyon ismi olduğunu görmesinden sonra fonksiyon çağrısı karşılığında kod üretmesi gerekiyor.
    Bunların bildirimini görmesi gerekir.

    Derleyici bu fonksiyonların tanımını görmüyor. 
    Ama tanımını görürse o kod karşılığında bir kod üretecek.

    - Karmaşık Bir Konu - 
    int main(void) {
    
        foo(1, 2, 3); // Kaynak dosya derlenirse ne olur?
    }
    * C++'da net sentaks hatası, C'de C99 std ile sentaks hatası.

    * Derleyici bu ismi arar (name lookup) ve bulamaz. foo identifier not found, sentaks hatası.

    * Geçmişe uyumluluk (backward compatibility) sebebiyle C99 öncesi C89 standardını uygular ve sentaks hatası vermez. Neden?

    * C89. "Default function declaration" Sadece başa bela : ) 
    Eğer bir isim fonksiyon çağrı operatörünün operandı olmuşsa şöyle bir varsayım yapar.
    int foo(); bunun gloabl namespace'de yapıldığını varsayar.

    * Bu kural, projenin link edilebileceği anlamına gelmiyor.

    - Fonksiyon Prototip Bildirimi - 
    double foo(int, double);

    * Bu bildirimde parametre değişkenlerine isim vermek opsiyoneldir.
    İsim verdiğimizde fonksiyonun tanımındaki parametre değişkenleriyle aynı isimde olması gerekmez.

    * Her ismin bir scope'u var.

    * Yeni bir scope kategorisi.
    1) File scope
    2) Block scope

    3) Func. prototype scope
    4) Function scope

    * Func. prototype scope, opsiyonel olarak kullanılan isimler sadece parantezin içinde bilinirler.

    * Peki, isim vermeli miyiz?
    * IDE'nin yardımcı programları func bildirimlerini func çağrırken gösterir.
    
    double get_cyl_volume(double, double); // burada faydalı olur. Doküman okumak zorunda kalmazsın.
    int isprime(int); // Burada gerek yok.


    Örnek 
    // Aşağıdaki bildirimde parametre parantezi içi boş bırakılmış. 
    // İçi boşsa parametre değişkeni yok, YANLIŞ. Ama C++'da içinin boş olması bu anlama geliyor.
    int foo(); // C'de parametre değişkeni sayısı ve onların türü hakkında bilgi vermiyorum demek.
    int bar(void); 
    // C++'da iki bildirim de aynı. 
    int main() {

        foo(1);
        foo(4, 7);
        // Sentaks veya uyarı mesajı yok. 
        //int foo(); bu bildirimi yapmak için bir neden yok.

        bar(1);
        bar(348, 0);
        // bar fonk arguman gönderdiğinizde sentaks hatası olarak değerlendirilir.
    }

    * Default func declaration, 

    * Not
    int foo(); // BUNU ASLA KULLANMAYACAĞIZ. Bu backward compatibility için var.
    // func tanımı double, double olsun
    int main() {
        foo(1.2, 4.5); // 2'den farklı arguman geçersek sentaks hatası yok ama runtime'a yönelik hata var.
        foo(2, 4); // Bu da runtime'da hata. int türden parametreler geçilmiş.
    }

    * Func çağrı yaptığında func bildirimini veya tanımını göreceğinden emin ol.

    * Bu şekilde bildirim yaparsan int foo();
    Bu fonksiyona gönderdiğin argumanlardan 
    int altı türleri (char, _Bool ve short) int türüne
    float türü double'a
    diğerlerini bırakırım. "Default arguman conversion"

    a) Derleyici arguman sayısını kontrol edip bize uyarı veremez. 
    b) Derleyici argumanların bir alana kaydedilmesi için kod üretir, orada bir tür dönüşümü uygular, yukarıdaki gibi.

    - Fonksiyon Bildirimini Derleyecisi Nasıl görür? - 
    int foo(int, int);
    int main() {
    
    }
    * Genelde fonkiyon bildirimini böyle yapmayız.
    * Bildirimler .h (header file) da bulunuyor.
    
    BÜYÜK RESİM
    * Programı ayrı kaynak dosyalara bölerek yazarız.
    1. Kendi kaynak kodumuz veya ticari olarak üretilen veya açık kaynak dosyaları kullanıyoruz.
    * Kaynak dosya olmasa da derlenmiş halini kullanıyoruz.

    * Yazıdığımız kodları mantıksal izolasyon sağlayacak şekilde birden fazla kaynak dosyaya bölüyoruz.

    * Diğer kaynak dosyaların kullanacağı kaynak dosyalara sahip birime "modül"
    * C/C++ dillerinde "separate compilation model" 
    * Bu modele dayanarak moduller şöyle oluşturuluyor. ikra.c ve ikra.h 
    
    * header, header file
    * implementation/source/.c/code file
    
    * Fonksiyon ve değişken tanımı .c 
    * header, bu modülden hizmet alırken bazı identifier'ları kullanacaksın. Derleyicinin kodu derlemesi için isimlerin bildirimine ihtiyaç var. Bu bildirimler .h dosyasında.
    * Bu modülden hizmet almak için başka bir kaynak dosya veli.c include önişlemci komutu ile #include "ikra.h" demelisin.
    * Böylece veli.c derlenirken preprocessor çalışır. #include "ikra.h" komutunu yürütür. Yani, içindeki bildirimleri buraya yapıştırır.
    * Ben ikra.h'daki bir ismi kullandığımda foo() bildirimi yapıştırılan kodlardan geliyor.
    
    * Std kütüphanenin modüllerinin başlık dosyaları olabilir. math.h 
    
    * Ya .c ve .h dosyalarını ver (kaynak dosyaları) ya da kaynak dosyanın derlenmiş halini ve .h yi veririm.

    * Bazen çağrılan fonk ile çağıran fonk tanımı aynı kaynak dosyada olabilir.

    // func definition func declaration adeta kapsar.
    // Daha yukarıda olduğu için.
    int sum(int a, int b){
    
    
    }

    int foo(int x) {
    
        int val = sum(1, 3); // sum ismini ararken fonk tanımını görecek. Bildirimden aldığı tüm bilgileri tanımdan da alabilir.
    }
    

    - Compiler Optimization -
    * Derleyici observable behavior değişmediği sürece kodu farklı şekilde ele alabilir.
    * Böylece daha etkin kod, işlem sayısı az, daha kısa sürede işlem. Kod efficient.
    
    int cnt = 0;
    for (int i = 0; i < 10; ++i)
        ++cnt
    printf("%d", cnt);

    Bunu yazdık, derleyici şöyle de ele alabilirdi.
    
    int cnt = 0;
    for (int i = 10; i > 0; --i)
        ++cnt
    printf("%d", cnt);

    Hatta,
    printf("%d", 10); // Böyle bile ele alabilir. Tek ölçü observable behavior değişmeyecek.

    Örnek

    x = 5; // derleyici buradaymış gibi ele alabilir.
    for (int i = 0; i < 1000; ++i) {
        // statement
        x = 5; // Her turda makine kodu üretilecek, maliyet
        // statement
    }

    * Bu süreç derleyici switch'leri ile ayarlanabilir.
    * Derleme yaparken  komut satırı argumanı ile derlemede kullanılacak switch'leri belirleyebiliyoruz.
    
    * Optimizasyon switch'leri de var.
    * Optimize edebildiğin kadar et, agresif.
    * Ya da kodu debug edicem, optimizasyon yapma diyebilirsin.
    * Compiler optimization derleyici switch'leri ile konfigüre edilebilir.
    
    * Gömülü sis derlenmiş kodun daha az yer kaplaması önemli. Derleyiciye optimizasyonu daha az bellek alanı kullanımına yönelik yap, diyebilirsin.

    * Derleyici kaynak kodu makine koduna dönüştürür.

    * Derleyicinin observable behavior değişmeden kodu başka şekilde ele alması, as-if rule

    * Optimizasyonun bir kısmı döngü deyimleri ile ilgili.

    * Optimizasyon tekniklerinin ismi var. Mesela loop reversal, döngüyü ters çevirmiş. Artan değil azalan sıra ile ilerler.
    Ya da döngü deyimi yokmuş da arka arkaya yazılmış gibi ele alır. "loop unrolling"

    * En önemli ve en faydalı derleyici optimizasyonu "inline expansion"

    int foo(int x, int y) 
    {
        return x * y;
    }
    int bar(void)
    {
        int val = foo(1, 2); // fonk giriş ve çıkış kodları üretilecek ve linker için referans isim yazılacak. "call" makine komutunu kullanır. Bunların maliyeti var
    }

    * Derleyici analiz yapıp daha etkili bir kod üretebileceğini görürse fonk tanımını gördüğü yerde fonk çağrılmamış, çağrıldığı yerde fonksiyonun kodu varmış gibi ele alıp fonksiyon çağrısını elimine edebilir.
    
    * Linker, çalışma zamanında çağrılan fonksiyonun kodunun çalışması için link işlemi yapar.
    Derleyici sanki fonk çağrısı yokmuş gibi çağrılan yerde fonksiyonun kendi kodu varmış gibi ele alır.
    Buna "inline expansion" denir.

    * Pure func. aynı argumanlarla aynı sonucu üreten ve yan etkiye sahip olmayan fonk.

    int foo(int x, int y) 
    {
        return x * y - 3;
    }
    int bar(void)
    {
        int val = foo(4, 6);
    }
    // Bu kod için derleyici inle expansion'ı şöyle yapıyor olabilir. 

    int bar(void)
    {
        int val = 21;
    }
    
    * Bu optimizasyon hangi koşullara bağlı?
    1) Derleyicinin çağrılan fonk tanımını görmesi gerekir.
    2) Derleyici inline expansion'ın faydalı olup olmayacağını analiz eder.
    3) Derleyicinin kabiliyeti. Bir program. Her derleyicinin inline expansion kabiliyeti aynı değil.
    4) Derleyici switchleri. 

    1. Kendi yazdığımız 2. 3. parti 3. std kütüphaneden gelen başlık dosyalarını kullanacağız.

    #include "drawing.h" // drawing modulunden hizmet alacağız.
    mesela draw() fonk kullanırken bildirimi bu başlık dosyasından gelecek.

    Başlık dosyasında ne var?

    Biri veya birden fazlası olabilir.
    1) Func declarations
    2) Önişlemci komutları
    * Define önişlemci komutu ile tanıtılan isimlere "macro".
    * object-like ve function-like macro olarak ayrılır.
    
    * Identifier önişlemci programın veya derleyici programın gördüğü bir isim olabilir.
    Önişlemci programın ele aldığı isimler "macro".
    3) User-defined types
    4) Type alias (takma isim) türlere verilen eş isimler. typedef anahtar sözcüğü ile yapılır. typdef declaration da denir.
    
    * Başlık dosyalarına fonk tanımı konulmaz.
    * İstisna buraya konan fonksiyon ub'ye yol açmasın istersen fonk. inline keyword'ü ile tanımla.
    * Ya da static keyword.
    
    Örnek başlık dosyası
    #include <stdio.h>
    #define SIZE       100
    #define max(a, b)       ((a) > (b) ? (a) : (b))

    struct Data {
        int x, y;
    };

    typedef int Word;

    void foo(int, int);
    int bar(int);
    double baz(double);

    Kısa bir tekrar
    Preprocessing - preprocessor
    Compilation - compiler
    Linking - linker

    Kaynak dosyalar var. Derleyicinin çalışma birimi kaynak dosya. Derleme işlemi her dosya için ayrı ayrı yapılır.
    * Derleme işleminin bir ön aşaması var, preprocessing.
    * Önce preprocessor programı önişlemci komutlarını yürütür. Sonra compiler kodun derlenme sürecini başlatır.
    * Tüm süreç tamamlanınca derleyici her bir kaynak dosyadan object file oluşturur.
    
    * Linker'ın çalışma birimi object file. Bizim yazdığımız veya başkasından aldığımız object file'ları birleştirir.
    Executable dosya oluşturur.

    - Preprocessor ve Preprocessor Directives -
    * Derleyiciden önce preprocessor çalışır.
    * C/C++ bu yönü ile diğer programlama dillerinden ayrılır.
    * Metinsel düzenleme yapan bir program.
    
    * source file (txt file) --> translation unit (txt file)
    * Source file'daki önişlemci komutlarını yürütüp onu translation unit haline koyan program.
    

    Preprocessor Directives
    # number sign ile başlar. 

    # null directive
    #include
    #define
    #undef
    #if
    #else
    #elif
    #endif
    #ifdef
    #ifndef
    #line
    #error
    #pragma

    * Komutların hiçbirinin sonunda ; yok.
    Sentaks hatası veya komutun anlamı değişir.

    #include <stdio.h> // geçerli
          #include <stdio.h> // geçerli
    int x; #include <stdio.h> // geçerli değil

    * Yazıldığı yer önemli.

    int main() 
    {
        (1)
        printf("merhaba");
    }
    #include <stdio.h>  // derleyici printf ismini bulamaz.
    * name lookup bir isim arandığında önce blok içinde isin kullanıldığı yere kadar olan yere bakılır (1) sonra kapsayan bloğa bakılır. En son global isim alanında dosya başlangıcından fonksiyonun tanımına kadar olan yere bakılır.

    # null directive pratikte işe yaramaz, süsleme hizamalama.

    * Önişlemci bu komutları yürütür ve komutun KENDİSİ silinir.
    * Translation unitte yok bunlar.
    
    // comment lines için not
    * Koda dahil değil, okuyucuyu ilgilendirir. Derleyici görmez.

    * Translation'da comment lines yok.
    * Önce comment lines çıkarılır sonra önişlemci komutları yürütülür.
    
    #include önişlemci komutu
    2 kullanımı var. <> ve "" içine yazılan dosya ismi.
    * Talimat, dosyayı bul ve bildirimleri buraya yapıştır. İş aynı.
    * Fark ne? Aramada farklılık var.
    * <> Önişlemci program bu dosyaların olduğu default yeri bilir. Orada arar.
    * Std ve derleyicinin sunduğu başlık dosyalarının olduğu yerde arar.
    * a) std başlık dosyası b) derleyicinin hazır verdiği dosyalar 
    * bu directory default directory
    * "" verirsek önce kaynak dosyanın olduğu yerde bulamazsa default directory'e bakar.
    * Arama directory'si derleyici switch'leri ile kontrol edilebilir.
    
    * include edilme sırası önemli mi?
    preprocessor dosya formatını bilmez. Biz sadece header file'ları include edeceğiz.

    * Başlık dosyası içinde de ön işlemci komutları var.
    #include "ikra.h" bu dosyanın içindeki önişlemci komutlarını da yürütecek.
    önişlemci komutu olmayanları da komutun olduğu yere yapıştıracak.

    
    */

}
#include <stdio.h>

int main(){

    // Not: i++ ifadesi i'nin değerini, ++i ifadesi i+1 değerini üretir.
    /* int i = 0;
    while (i++ < 10)
        printf("%d", i); //9 | 9 10
    printf("\n%d", i); //10 | 11 */

    /* Ternary operatörünün öncelik seviyesi 13. 14. sırada atama operatörleri, 15. sırada , operatörü var.
    13. seviyenin öncelik sırası sağdan sola. Bu nedenle exp1 ? exp2 : exp3 ifadeleri belirtilen sıra ile yürütülecek.

    * Genelde bu operatörünün ürettiği değer bir değişkene atanır veya ilk değer verilir.

    ===while statement 
    * expr olmak zorunda boş olamaz. Parantez içinde statement olamaz. İfadenin türü void olamaz.
    while (expr) 
        statement; 

    * Derleyicinin ürettiği kod, expr lojik yorumlanır ve T ise döngünün gövdesindeki statement yürütülür.

    * Early termination için döngü deyimini yanlış yapıp çıkma, bad practice.

    * Fonksiyonlarda "çoğunlukla" çağrı yapan koda bırakılır. (bad arguman) arguman doğru varsayılır.

    * Döngü gövdesindeki deyimin null statement olması
    while (expr)
        ; //null statement

    * Bir döngüden nasıl çıkılır?
    1) Control expression yanlış ise
    2) return statement
    3) break statement
    4) goto statement
    5) Programın sonlanması
    <stdlib.h> void exit(int); void abort(void); 

    * Fonksiyon çağrılırsa programın çalışması sonlanır. std C fonksiyonu
    * Tüm derleyiciler standart C fonk vermek zorunda.
    * Gömülü sistemlerdeki derleyicilerde std C fonk bulunmayışı yaygın

    * anti-pattern yanlış ama sık kullanılan pattern mesela fonk içinde tek return sta. olacak

    * Herhangi bir domainde kod yazabilecek durumda olmayı hedeflemelisin.

    * Döngüden çıkış koşulu döngü parantezindeki ifadenin yanlış olmasına bağlı olmak zorunda değil

    * while (1) { // sonsuz döngü idiomu
    
    }

    * Objective-C'de de C var. Ama çok kullanılmıyor.

    === break statement
    break; -- sentaksı, ya döngü ya da switch kontrol deyiminin gövdesinde olmalı

    * Sonsuz döngüyle kullanımı yaygın. 

    * continue statement - continue; mutlaka döngü deyiminin gövdesinde olmalı.
    continue geldiğinde sonra gelen deyimler yürütülmez, kontrol ifadesi sınanır.

    * do while statement 
    do {
    
    } while (i < 10);

    // 0 1 basamaklı bunu doğru olarak bulur.
    do {
        ++digit_count;
        x /= 10;
    
    } while (x)

    * Mülakat sorusu
    ; kullanmadan std output'a merhaba yazdır.

    1) if (printf("merhaba"))
    { } // olmak zorunda, null statement
    printf("merhaba") geri dönüş değeri karakter sayısı yani nonzero T 

    while (!printf("merhaba"))
    - ! aldık 1 kere ekrana basmak için

    switch (printf("merhaba"))
    { }
    
    */

    /* 
    - Armstrong sayısı bulan kod
    int i = 100;
    while (i < 1000){
        int d1 = i / 100;
        int d2 = i / 10 % 10;
        int d3 = i % 10;
        if ((d1 * d1 * d1) + (d2 * d2 * d2) + (d3 * d3 * d3) == i)
            printf("%d\n", i);
        ++i; // genel konvensiyon
    } */

    /* int n = 3;
    while (n-- > 0){
        printf("%d ", n);
    }
    printf("%d ", n); // -1 */

    /* int base = 2, exp = 5;

    int result = 1;
    while(exp--){
        result *= base;
    }

    printf("%d ", result);
 */
    /* int ch;
    int cnt = 0;
    int sum = 0;
    int min = 0, max = 0; 
    int val;
    while (1) {
        printf("Would you like to enter an integer? (e) or (h): ");
        while ((ch = getchar()) != 'e' && ch != 'h')
            ; // null statement

        if (ch == 'h')
            break;

        scanf("%d", &val);

        if (cnt == 0)
            min = max = val;
        else if (val > max)
            max = val;
        else if (val < min)
            min = val;

        ++cnt;
        sum += val;
    }
    //printf("- main %c", ch); // \n olur
    if (cnt == 0){
        return 1;
        printf("You didn't enter any value!");
    }

    printf("you entered %d integers \n", cnt);
    printf("the sum of the values: %d\n", sum);
    printf("The mean of the values: %d\n", sum / cnt);
    printf("The max value: %d\n", max);
    printf("The min value: %d\n", min); */

    /* int ch;
    ch = getchar(); // Bu döngü ile ilgili, döngü içine al, kompakt olsun
    while (ch != '\n'){
        printf("%d, %c \n", ch, ch);
        ch = getchar();
    }

    // break sta. kullanmak kodun anlaşılmasını zorlaştırıyor.
    while (1) {
        ch = getchar();
        if (ch == '\n')
            break;
        printf("%d, %c\n", ch, ch);
    }

    // en iyisi
    while ((ch = getchar()) != '\n')
        printf("%d, %c\n", ch, ch); */

    /* int x = 83948;

    while (x != 0) {
        x /= 10;
        printf("%d\n", x);
        printf("%d\n", x % 10); 

    } */

    //printf("%d %d", 469, rev_digit(469));
}

/* int digit_count(int x){

    if (x == 0)
        return 1;

    int digit_count = 0;
    while (x){
        x /= 10;
        ++digit_count;
    }
    return digit_count;
} */

/* int sum_digit(int x){

    int sum = 0;
    while (x){
        sum += x % 10;
        x /= 10;
    }
    return sum;
} */

/* int rev_digit(int x){

    int result = 0;
    while (x){
        printf("x: %d\n", x);
        result = result * 10 + x % 10;
        x /= 10;
    }
    return result;
} */

// Collatz serisi tek - 3 * x + 1 cift - yarisi

/* int collatz(int x){
    printf("%d \n", x)
    if (!(x % 2))
        x /= 2;
    else
        x *= 3 + 1
} */
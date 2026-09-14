#include <stdio.h>

#define SIZE 100 // SIZE preprocessor görür, derleyici 100 görür
    
int main(){
    // Bildirimde immutable demek - const keyword
    const int c = 10;
    const int a[] = {1, 4, 5, 6};

    //c = 90; // sentaks hatası

    //const variable - variable değişken demek
    // Değeri değişmeyecek değişken

    int primes[] = {2, 3, 5, 7, 11, 13, 17}; //look-up table olarak
    primes[5]++; //logic hata!!!

    const int primes2[] = {2, 3, 5, 7, 11, 13, 17};
    int* p = (int*)(primes + 3);

    *p = 555; // UB ub ub runtime'da her şey olabilir
    // const değ. runtime'da değiştirmek - ub
    // compile time da değiştirmek sentaks hatası

    // const ile tanımlı bir değişkeni değiştirmeye çalışma.

    // Logic açıdan koruyoruz, bunlar const sayesinde sentaks hatası oluyor.
    // Okuyucuya bilgi veriyoruz

    int special_num = 10929392; // const yazmazsan değştirilebilir sayılır.
    // semantik olarak hatalı bu

    // Derleyici kodu böylece daha iyi optimize eder. (as-if rule)

    const int size = 100; // makro mu bunu mu kullanmalıyım?
    // size değişkeninin scope'u var.

    const int a = 3;
    int x = a + 5;
    int y = a - 3;

    //a const değişkenin bellekte yer kaplayacağı garanti değil
    /*int x = 8;
    int y = 0; derleyici böyle de ele alabilir. 
    Compile. time de const değ. değeri biliniyorsa değerini
    kullanarak kod üretebilir. 
    
    sembolic constant (SIZE) vs const değişken (size)
    & ve scope gerekiyorsa makro çalışmaz
    */ 

    int d = 10;
    int a[d]; // VLA seçeneğini kullanmazsa derleyici d yerine const expression, yoksa sentaks hatası

    const int cd = 10;
    int arr[cd]; // C de sentaks hatası, cpp de geçerli, switch case de case deki ifadede de kullanamam

    




    
}
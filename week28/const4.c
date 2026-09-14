#include <stdio.h>

// set func gibi durur. 
// derleyici opt engeller, p const ile bildirilmeliydi 
void print_array(int* p, int size){

}
int main(){

    const int primes[] = {2, 3, 5, 7};
    print_array(primes, 4); //const* int ten int* dönüşüm, sentaks hatası

    int * const p; // bu hep aynı nesneyi göstermeli p = &n; sentaks hatası
    // mesela hep aynı register'ı gösterecek


}
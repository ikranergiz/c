#include <stdio.h>

/* return ile 1 tane değer iletebilirim.
Birden fazla değer ileteceksem call by reference kullanmalıyım.
Yani, 1) kopyalama maliyeti yüksek user-defined type'ı kopyalacaksam 
2) birden fazla değer iletmek istiyorsam call by reference kullanmalıyım
*/

void get_min_max(int x, int y, int* pmin, int* pmax){
    *pmin = x > y ? y : x; // aldığım adresi dereference ettim. 
    *pmax = x > y ? x : y;
}
int main(){

    int i1 = 3, i2 = 5;
    int min, max;
    get_min_max(i1, i2, &min, &max);



}
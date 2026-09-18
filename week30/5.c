#include <stdio.h>

int* get_array_max2(const int* p, int size){
    const int* pmax = p;

    for (int i = 1; i < size; ++i){
        if (*pmax < p[i]){
            pmax = p + i;
        }
    }
    return (int*)pmax;
}
// pmax yerel bir değişken return (int*)pmax ifadesi UB DEĞİL.
// &pmax yapmadık (otomatik ömürlü), tuttuğu adresi döndürdük

int main(){

}

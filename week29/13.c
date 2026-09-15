#include <stdio.h>

char* to_week(int dayno){
    switch (dayno){
        // yazıların tutulduğu diziler static ömürlü
        case 1: return "monday"; // string literals bir dizi, adrese dönüştürülür
        case 2: return "tuesday";
        case 3: return "wednesday";
        case 4: return "thursday";
        case 5: return "friday";
        case 6: return "saturday";
        case 7: return "sunday";
        default: return "";
    }
}

int* foo(int* p){
    return p;
}

int * get_array_max(const int* p, int size){
    //Aşağıda const olmasa yine sentaks hatası, const int* dan int* dönüşüm olacaktı
    const int* pmax = p; // *p error ama p = legal
    for (int i = 0; i < size; ++i){
        if (p[i] > *pmax){
            pmax = p + i; // &p[i]
        }
    }
    return (int*)pmax; // derleyici uyarı verir const int* int* dönüştürülüyor
    // bilerek bunu yapacaksam (type) operatörü ile buna "const cast" deniyor.

}

int * get_array_max(const int* p, int size){
    
    int* pmax = (int*)p; 

    for (int i = 0; i < size; ++i){
        if (p[i] > *pmax){
            pmax = (int*)p + i; 
        }
    }
    return pmax; 

}

int * get_array_max(const int* p, int size){
    int max = *p;
    int max_idx = 0;

    for (int i = 0; i < size; ++i){
        if (max < p[i]){
            max = p[i];
            max_idx = i;
        }
    }

    return (int*) p + max_idx; // p const int* türünde
}
int main(){

    //1
    for (int i = 1; i <= 7; ++i)
        puts(to_week(i));

    //2
    int x = 10;
    int* p = foo(&x);

    //3
    int arr[10] = {25, 9, 45, 87, 1, 3, 8, 34};
    int* pmax = get_array_max(arr, 10);
}
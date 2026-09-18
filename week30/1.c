#include <stdio.h>

#define SIZE 10

int* get_array_max(const int* ptr, int size){
    int max = *ptr;
    int idx_max = 0;

    for (int i = 1; i < size; ++i){
        if (max < ptr[i]){
            max = *(ptr + i);
            idx_max = i;
        }
    }
    return (int*)(ptr + idx_max);
}

int* get_array_min(const int* ptr, int size){
    int min = *ptr;
    int idx_min = 0;

    for (int i = 1; i < size; ++i){
        if (min > ptr[i]){
            min = *(ptr + i);
            idx_min = i;
        }
    }
    return (int*)(ptr + idx_min);
}

int* get_array_max2(const int* p, int size){
    const int* pmax = p;

    for (int i = 1; i < size; ++i){
        if (*pmax < p[i]){
            pmax = p + i;
        }
    }
    return (int*)pmax;
}

void print_array(const int* p, int size){
    for (int i = 0; i < size; ++i){
        printf("%d ", *p++);
    }
    printf("\n");
}

int main(){

    //1
    int arr[SIZE] = {40, 1, 9, 23, 33, 78, 16, 10, 10, 10};

    int* pmax = get_array_max(arr, SIZE);
    printf("max = %d\n", *pmax);
    
    print_array(arr, SIZE);
    print_array(pmax, SIZE - (pmax - arr));
    print_array(arr, pmax - arr + 1);

    //2
    int* pmin = get_array_min(arr, SIZE);
    printf("min = %d\n", *pmin);

    // Bu pointerlar ile gösterdikleri "nesneleri" takas ediyoruz
    swap(pmin, pmax);

    /*
    // Bu swap adresteki nesneleri takas eder, *pmin
    swap(pmin, pmax);

    swap(get_array_max(arr, SIZE), get_array_min(arr, SIZE));

    // Bu nedenle aşağıdaki gibi yazmak zorunda kalmayız
    (pmax - pmin) > 0 ? print_array(pmin, (pmax - pmin) + 1) : print_array(pmax, (pmin - pmax) + 1);
    */

    //3 min ve max swap
    /* Dizide min ve max'ı gösteren 2 pointer değişkeni takas et,
    onların gösterdiği nesnenin değerini değil! */

    // Trick - print_array kullanmadan kendim yazdıracağım
    if (pmin > pmax){
        // bu pointerların gösterdiği nesneleri değiştir
        int* temp = pmin;
        pmin = pmax;
        pmax = temp;
        printf("pmin = %d, pmax = %d\n", *pmin, *pmax);
    }

    while (pmin <= pmax){
        printf("%d ", *pmin++);
    }


}
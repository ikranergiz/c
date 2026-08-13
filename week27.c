#include <stdio.h>
#include <stdlib.h>
#include <math.h>

#define SIZE 5

void set_array_random(int* p, int size){

    for (int i = 0; i < size; ++i){
        p[i] = rand() % 100;
    }
}

// Bu fonksiyon dizinin elemanlarını değiştirmeyecek, p in parametre olmalı.
// const kullanılmalı
void print_array(const int* p, int size){

    /* for (int i = 0; i < size; ++i){
        printf("%d ", p[i]);
    }
    printf("\n"); */
    while(size--){
        printf("%d ", *p);
        ++p;
        // *p++ = rand() % 20; idiomatic 
    }
}

int sum_array(const int *p, int size){

    int sum = 0;

    for (int i = 0; i < size; ++i){
        sum += *(p + i); // p[i]
    }

    return sum;
}

double get_array_mean(const int* p, int size){

    return (double)sum_array(p, size) / size;
}

double get_std_dev(const int* p, int size){
    double mean = get_array_mean(p, size);
    double sum_square = 0;

    for (int i = 0; i < size; ++i){
        sum_square += (p[i] - mean) * (p[i] - mean);
    }
    
    return sqrt(sum_square / size - 1);
}

int get_array_max(const int* p, int size){
    int max = *p;

    for (int i = 0; i < size; ++i){
        if (p[i] < max)
            max = p[i];
    }
    return max;
}
// min ve max out param
void get_array_min_max(const int* pa, int size, int* pmin, int* pmax){
    *pmax = *pmin = *pa;

    for (int i = 0; i < size; ++i){
        if (pa[i] < *pmin)
            *pmin = pa[i];
        else if (pa[i] > *pmax)
            *pmax = pa[i];
    }
}

int main(){

    /* Diziler ile ilgili fonksiyon tasarımı  */
    int a[SIZE];
    int min, max;

    set_array_random(a, SIZE);
    print_array(a, SIZE);

    //print_array(a, 4); // İlk 4 elemanı yazdır
    //print_array(a + 4, 3); // 4 ile 7 arasını yazdır
    //print_array(a + SIZE - 4, 4); // Son 4 elemanını yazdırırım

    printf("the sum of the array: %d\n", sum_array(a, SIZE));
    printf("the mean of the array: %f\n", get_array_mean(a, SIZE));
    printf("the std dev of the array: %f\n", get_std_dev(a, SIZE));
    printf("the max of the array: %d\n", get_array_max(a, SIZE));

    get_array_min_max(a, SIZE, &min, &max);
    printf("min = %d\n", min);
    printf("max = %d\n", max);
}
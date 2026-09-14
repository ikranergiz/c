#include <stdio.h>
#include <stdlib.h>
#include <math.h>

#define SIZE 20

void swap(int* p1, int* p2){
    int temp = *p1;
    *p1 = *p2;
    *p2 = temp;
}
void reverseArray(int* p, int size){
    for (int i = 0; i < size / 2; ++i)
        //swap(&p[i], &p[size - 1 - i]);
        swap(p + i, p + size - 1 - i);
}
// p out-parametre 
void setArrayRandom(int* p, int size){
    for (int i = 0; i < size; ++i){
        p[i] = rand() % 100;
    }
}

void printArray(const int* p, int size){
    for (int i = 0; i < size; ++i){
        printf("%d ", p[i]);
    }
    printf("\n");
}
// Adresini aldığı dizinin elemanlarını değiştirmeyecek
// Semantik olarak p parametresi in-parameter olmalı
void printArray2(const int* p, int size){
    while(size--){
        printf("%d ", *p);
        ++p;
    }
    printf("\n");
}

int sumArray(const int* p, int size){
    int sum = 0;
    for (int i = 0; i < size; ++i){
        sum += p[i];
    }
    return sum;
}

double getMean(const int* p, int size){
    return (double) sumArray(p, SIZE) / SIZE;
}

double getStdDev(const int* p, int size){
    double mean = getMean(p, size);
    double sum_square = 0;
    for (int i = 0; i < size; ++i){
        sum_square += (p[i] - mean) * (p[i] - mean);
    }
    return sqrt(sum_square / (size - 1));
}

int getArrayMax(const int* p, int size){
    int max = *p; //p[0];
    for (int i = 0; i < size; ++i){
        if (p[i] > max)
            max = p[i];
    }
    return max;
}

int getArrayMin(const int* p, int size){
    int min = *p; //p[0];
    for (int i = 0; i < size; ++i){
        if (p[i] < min)
            min = p[i];
    }
    return min;
}

void get_array_min_max(const int* p, int size, int* pmin, int* pmax){

    *pmin = *pmax = *p; //*p p[0]

    for (int i = 1; i < size; ++i){
        if (p[i] < *pmin)
            *pmin = p[i];
        else if (p[i] > *pmax){
            *pmax = p[i];
        }
    }
}

int main(){

    int a[SIZE];
    setArrayRandom(a, SIZE);
    printArray(a, SIZE);
    //printArray2(a, SIZE);
    //printArray(a, 4); // ilk 4 eleman
    //printArray(a + 4, 3); // 5 6 7 elemanlar
    //printArray(a + SIZE - 4, 4); // son 4 eleman

    //printf("sum = %d\n", sumArray(a, SIZE));
    //printf("average = %f\n", getMean(a, SIZE));
    //printf("std = %f\n", getStdDev(a, SIZE));
    printf("max = %d\n", getArrayMax(a, SIZE));
    printf("min = %d\n", getArrayMin(a, SIZE));

    int min, max;
    get_array_min_max(a, SIZE, &min, &max);
    printf("min = %d, max = %d", min, max);






}
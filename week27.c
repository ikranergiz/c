#include <stdio.h>
#include <stdlib.h>
#include <math.h>

#define SIZE 30

void swap(int* p1, int* p2){
    int temp = *p1;
    *p1 = *p2;
    *p2 = temp;
}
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
    printf("\n");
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

void reverse_array(int* p, int size){
    int temp;
    for (int i = 0; i < size / 2; ++i)
        swap(&p[i], &p[size - 1 - i]);
        //swap(p + i, p + size - 1 - i)
    
}

void reverse_array2(int* p, int size){

    int* p_end = p + size; // Dizinin bittiği yer 
    int n = size / 2;
    while (n--){
        swap(p++, --p_end);
    }
}

void bsort(int* p, int size){

    for (int i = 0; i < size - 1; ++i){
        for (int j = 0; j < size - 1 - i; ++j){
            if(p[j] > p[j + 1]){
                swap(&p[j], &p[j + 1]);
                //swap(p + j, p + j + 1)
            }
        }
    }
}

// Konvensiyon 
void copy_array(int* pdest, const int* psource, int size){

    /* for (int i = 0; i < size; ++i){
        pdest[i] = psource[i];
    } */
    while(size--)
        *pdest++ = *psource++;
}

void foo(int* p);
void foo(int p[]);
//Yukarıdaki bildirimlerde p pointer değişken. İki farklı gösterim şekli var.
//Negatif olmadıkça p[] içine sayı yazılabilir, derleyici hata vermez.

void reverse_copy(int* pdest, const int* psource, int size){
    //int* p = pdest + size;
    pdest += size;
    while (size--){
        *--pdest = *psource++;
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

    /* printf("the sum of the array: %d\n", sum_array(a, SIZE));
    printf("the mean of the array: %f\n", get_array_mean(a, SIZE));
    printf("the std dev of the array: %f\n", get_std_dev(a, SIZE));
    printf("the max of the array: %d\n", get_array_max(a, SIZE));

    get_array_min_max(a, SIZE, &min, &max);
    printf("min = %d\n", min);
    printf("max = %d\n", max); */
    
    //reverse_array2(a, SIZE);
    //print_array(a, SIZE);

    /*
    * C'de bir adresten bir adresi çıkarabilirim. Ama bunun doğru olması için çıkartma operatörünün operandlarının aynı dizinin elemanlarının adresleri olması gerekir.

    
    */
   /* int ar[20] = {0};
   printf("%d \n", &ar[13] - &ar[4]);
   printf("%d \n", &ar[3] - &ar[14]);
   printf("%d \n", (ar + 13) - (ar + 5));

   int x = 5, y = 12;
   int* p1 = &x;
   int* p2 = &y;
   int n = p1 - p2; //ub y ok ama manasız bir işlem */


    bsort(a, SIZE);
    print_array(a, SIZE);

    int ar[SIZE];
    int b[SIZE] = {0};

    set_array_random(ar, SIZE);
    print_array(a, SIZE);

    int idx_a = 3, idx_b = 8, n = 2;

    //copy_array(b, a, SIZE);
   
    //copy_array(b + idx_b, a + idx_a, n);
    //copy_array(&b[idx_b], &a[idx_a], n);

    //print_array(b, SIZE);

    int arr[100] = {0};
    int* p = arr;
    printf("sizeof(p) = %zu\n", sizeof(p));
    printf("sizeof(p[3]) = %zu\n", sizeof(p[3]));

    /*
    Not: int ar[100] = {0};
    int* p = ar;
    sizeof(p) / sizeof(ar[0]); dizi boyutu DEĞİL. p pointer değişken ve bu derleyicide 8 byte.
    
    */
   int dizi[10] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};
   int dizi2[10];

   print_array(dizi, 10);
   reverse_copy(dizi2, dizi, 10);
   print_array(dizi2, 10);

}
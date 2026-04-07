#include <stdio.h>
#include <stdlib.h> // для работы с malloc, NULL
#include <math.h> // для работы с sqrt


// ВЕКТОРНЫЕ ОПЕРАЦИИ
// Сложение двух векторов a+b=(a_1 + b_1, a_2 + b_2, ..., a_n + b_n)
float* vector_add(const float a[], const float b[], int n) { // Функция возвращает указатель на float (адрес массива); Внутри функции a — это указатель, а не массив. Размер теряется. Поэтому нужен отдельный параметр n.
    if (a == NULL || b == NULL) return NULL; // Проверка входных указателей на NULL
    if (n <= 0) return NULL; // Проверка неотрицательности n
    float* result = malloc(n * sizeof(float)); // Выделение памяти под результат
    // n = 3 (размер вектора), sizeof(float) = 4 байт
    // malloc(3 * 4) = выделяет 12 байт непрерывной памяти в куче
    // malloc возвращает указатель на первый байт этого блока

    if (result == NULL) return NULL;  // Проверка выделилась ли память


    for (int i = 0; i < n; i++) {
        result[i] = a[i] + b[i];
    }
    return result;
}

// Вычитание двух векторов a-b=(a_1 - b_1, a_2 - b_2, ..., a_n - b_n)
float* vector_sub(const float a[], const float b[], int n) {     
    if (a == NULL || b == NULL) return NULL; 
    if (n <= 0) return NULL; 
    float* result = malloc(n * sizeof(float)); 
    if (result == NULL) return NULL;  
    for (int i = 0; i < n; i++) {
        result[i] = a[i] - b[i];
    }
    return result;
}


// Скалярное произведение a*b=(a_1*b_1 + a_2*b_2 + , ..., + a_n*b_n)
float dot_product(const float a[], const float b[], int n) {     
    if (a == NULL || b == NULL) return 0.0f; 
    if (n <= 0) return 0.0f;
    float result = 0.0f;   
    for (int i = 0; i < n; i++) {
        result += a[i] * b[i];
    }
    return result;
}


// Умножение вектора на скаляр c*a=(c*a_1, c*a_2, ..., c*a_n)
float* scalar_mul(const float a[], float c, int n) {     
    if (a == NULL) return NULL; 
    if (n <= 0) return NULL;
    float* result = malloc(n * sizeof(float)); 
    if (result == NULL) return NULL;  
    for (int i = 0; i < n; i++) {
        result[i] = a[i] * c;
    }
    return result;
}


// Евклидова норма ||a|| = sqrt(a_1^2 + a_2^2 + ... + a_n^2)
float vector_norm (const float a[], int n) {     
    if (a == NULL) return 0.0f; 
    if (n <= 0) return 0.0f;
    float result = 0.0f;   
    for (int i = 0; i < n; i++) {
        result += a[i] * a[i];
    }
    return sqrt(result);
}


int main() {
    float a[] = {1.0, 2.0, 3.0};
    float b[] = {4.0, 5.0, 6.0};
    int n = 3;
    float c = 3.0f;
    
    printf("a: [%.1f, %.1f, %.1f]\n", a[0], a[1], a[2]);
    printf("b: [%.1f, %.1f, %.1f]\n", b[0], b[1], b[2]);
    printf("c: %.1f\n", c);

    float* sum = vector_add(a, b, n);
    printf("a+b: [%.1f, %.1f, %.1f]\n", sum[0], sum[1], sum[2]);
    free(sum); // освобождение памяти, чтобы не было утечки памяти

    float* sub = vector_sub(a, b, n);
    printf("a-b: [%.1f, %.1f, %.1f]\n", sub[0], sub[1], sub[2]);
    free(sub); 

    float dot = dot_product(a, b, n);
    printf("a*b: %.1f\n", dot);

    float* scalar = scalar_mul(a, c, n);
    printf("a*c: [%.1f, %.1f, %.1f]\n", scalar[0], scalar[1], scalar[2]);
    free(scalar); 

    float norm = vector_norm(a, n);
    printf("||a||: %.3f\n", norm);

    float norm_dot = dot_product(a,a,n);
    printf("||a|| using dot_product (||a|| = sqrt(a*a)): %.3f\n", sqrt(norm_dot));

    return 0;
}



// Векторные операции
#include <stdio.h>
#include <stdlib.h> // для работы с malloc, NULL
#include <math.h> // для работы с sqrt
#include "math_lib/vector_operations.h"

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

    float mean = vector_mean(a, n);
    printf("Mean value of vector components a: %.2f\n", mean);  

    float max = vector_max(a, n);
    printf("Max of vector component a: %.1f\n", max);

    float self_sum = vector_sum(a, n);
    printf("Sum of vector components a: %.1f\n", self_sum);

    float dist = vector_distance(a, b, n);
    printf("Euclidean distance: %.3f\n", dist);

    return 0;
}

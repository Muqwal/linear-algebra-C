#include <stdio.h>
#include <stdlib.h> // для работы с malloc, NULL
#include <math.h> // для работы с sqrt
#include "math_lib/matrix_operations.h"

int main() {
    float a[4][3] = {
        {1.0, 2.0, 3.0},
        {2.0, 3.0, 4.0},
        {4.0, 5.0, 6.0},
        {4.0, 5.0, 6.0}
    };
    float b[4][3] = {
        {0.0, -2.0, -3.0},
        {-2.0, 3.0, -4.0},
        {-4.0, -5.0, -5.0},
        {-4.0, -5.0, -5.0}
    };
    int num_rows = 4;
    int num_cols = 3;
    
    printf("a\n[%.1f, %.1f, %.1f]\n[%.1f, %.1f, %.1f]\n[%.1f, %.1f, %.1f]\n[%.1f, %.1f, %.1f]\n", a[0][0], a[0][1], a[0][2], a[1][0], a[1][1], a[1][2], a[2][0], a[2][1], a[2][2], a[3][0], a[3][1], a[3][2]);
    printf("b\n[%.1f, %.1f, %.1f]\n[%.1f, %.1f, %.1f]\n[%.1f, %.1f, %.1f]\n[%.1f, %.1f, %.1f]\n", b[0][0], b[0][1], b[0][2], b[1][0], b[1][1], b[1][2], b[2][0], b[2][1], b[2][2], b[3][0], b[3][1], b[3][2]);


    float** matrix_sum = matrix_add(num_cols, num_rows, a, b);
    printf("a+b\n[%.1f, %.1f, %.1f]\n[%.1f, %.1f, %.1f]\n[%.1f, %.1f, %.1f]\n[%.1f, %.1f, %.1f]\n",  matrix_sum[0][0], matrix_sum[0][1], matrix_sum[0][2], matrix_sum[1][0], matrix_sum[1][1], matrix_sum[1][2], matrix_sum[2][0], matrix_sum[2][1], matrix_sum[2][2], matrix_sum[3][0], matrix_sum[3][1], matrix_sum[3][2]);    
    for (int i = 0; i < num_rows; i++) free(matrix_sum[i]); // Освобождение
    free(matrix_sum);

    float** matrix_dif = matrix_sub(num_cols, num_rows, a, b);
    printf("a-b\n[%.1f, %.1f, %.1f]\n[%.1f, %.1f, %.1f]\n[%.1f, %.1f, %.1f]\n[%.1f, %.1f, %.1f]\n",  matrix_dif[0][0], matrix_dif[0][1], matrix_dif[0][2], matrix_dif[1][0], matrix_dif[1][1], matrix_dif[1][2], matrix_dif[2][0], matrix_dif[2][1], matrix_dif[2][2], matrix_dif[3][0], matrix_dif[3][1], matrix_dif[3][2]);    
    for (int i = 0; i < num_rows; i++) free(matrix_dif[i]); 
    free(matrix_dif);

    float A[2][3] = {
        {1.0, 2.0, 3.0},
        {4.0, 5.0, 6.0}
    };
    

    float B[3][2] = {
        {7.0, 8.0},
        {9.0, 10.0},
        {11.0, 12.0}
    };

    int A_rows = 2;
    int A_cols = 3;
    int B_cols = 2;

    printf("A\n[%.1f, %.1f, %.1f]\n[%.1f, %.1f, %.1f]\n", A[0][0], A[0][1], A[0][2], A[1][0], A[1][1], A[1][2]);
    printf("B\n[%.1f, %.1f]\n[%.1f, %.1f]\n[%.1f, %.1f]\n", B[0][0], B[0][1], B[1][0], B[1][1], B[2][0], B[2][1]);

    float** matrix_dot = matrix_mul(A_rows, A_cols, B_cols, A, B);
    printf("A*B\n[%.1f, %.1f]\n[%.1f, %.1f]\n", matrix_dot[0][0], matrix_dot[0][1], matrix_dot[1][0], matrix_dot[1][1]);
    for (int i = 0; i < A_rows; i++) free(matrix_dot[i]);
    free(matrix_dot);


    float** A_T = matrix_transpose(A_rows, A_cols, A);
    printf("A_T\n[%.1f, %.1f]\n[%.1f, %.1f]\n[%.1f, %.1f]\n", A_T[0][0], A_T[0][1], A_T[1][0], A_T[1][1], A_T[2][0], A_T[2][1]);
    for (int i = 0; i < A_cols; i++) free(A_T[i]); // Освобождение
    free(A_T);

    
    float scalar = 2.0f;
    float** mat_scal = matrix_scalar_mul(A_cols, A_rows, scalar, A);
    printf("A * %.1f\n[%.1f, %.1f, %.1f]\n[%.1f, %.1f, %.1f]\n", scalar, mat_scal[0][0], mat_scal[0][1], mat_scal[0][2], mat_scal[1][0], mat_scal[1][1], mat_scal[1][2]);
    for (int i = 0; i < A_rows; i++) free(mat_scal[i]);
    free(mat_scal);

    return 0;
}

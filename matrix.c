#include <stdio.h>
#include <stdlib.h> // для работы с malloc, NULL
//#include <math.h> // для работы с sqrt


//МАТРИЧНЫЕ ОПЕРАЦИИ
// Сложение матриц   
float* matrix_add(int num_cols, int num_rows, const float a[][num_cols], const float b[][num_cols]) {     
    if (a == NULL || b == NULL) return NULL; 
    if (num_cols <= 0 || num_rows <= 0) return NULL; 
    float* result = malloc(num_rows * num_cols * sizeof(float)); // Выделяем один блок памяти на все элементы (rows * cols)
    if (result == NULL) return NULL;  
    for (int i = 0; i < num_rows; i++) {
        for (int j = 0; j < num_cols; j++) {
            result[i*num_cols+j] = a[i][j] + b[i][j];
        }
    }
    return result;
}


// Умножение матриц        
float* matrix_mul(int A_rows, int A_cols, int B_cols, const float a[][A_cols], const float b[][B_cols]) {     
    if (a == NULL || b == NULL) return NULL;
    if (A_rows <= 0 || A_cols <= 0 || B_cols <= 0) return NULL;
    float* result = malloc(A_rows * B_cols * sizeof(float)); // Выделенная память: A_rows × B_cols
    if (result == NULL) return NULL;
    
    for (int i = 0; i < A_rows; i++) {
        for (int j = 0; j < B_cols; j++) {
            float sum = 0.0f;
            for (int k = 0; k < A_cols; k++) {
                sum += a[i][k] * b[k][j];
            }
            result[i * B_cols + j] = sum;
        }
    }
    
    return result;
}
//                                                             ПЕРЕДЕЛАТЬ ЧТОБЫ НА ВЫВОДЕ БЫЛА МАТРИЦА
// Транспонирование          
float* matrix_transpose(int rows, int cols, const float matrix[][cols]) {     
    if (matrix == NULL) return NULL;
    if (rows <= 0 || cols <= 0) return NULL;
    
    float* result = malloc(cols * rows * sizeof(float));
    if (result == NULL) return NULL;
    
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            result[j * rows + i] = matrix[i][j];
        }
    }
    
    return result;
}

// Умножение матрицы на скаляр          matrix_scalar_mul 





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


    float* matrix_sum = matrix_add(num_rows, num_cols, a, b);
    printf("a+b\n[%.1f, %.1f, %.1f]\n[%.1f, %.1f, %.1f]\n[%.1f, %.1f, %.1f]\n[%.1f, %.1f, %.1f]\n", matrix_sum[0], matrix_sum[1], matrix_sum[2], matrix_sum[3], matrix_sum[4], matrix_sum[5], matrix_sum[6], matrix_sum[7], matrix_sum[8], matrix_sum[9], matrix_sum[10], matrix_sum[11]);
    free(matrix_sum); 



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
    float* matrix_dot = matrix_mul(A_rows, A_cols, B_cols, A, B);
    printf("A\n[%.1f, %.1f, %.1f]\n[%.1f, %.1f, %.1f]\n", A[0][0], A[0][1], A[0][2], A[1][0], A[1][1], A[1][2]);
    printf("B\n[%.1f, %.1f]\n[%.1f, %.1f]\n[%.1f, %.1f]\n", B[0][0], B[0][1], B[1][0], B[1][1], B[2][0], B[2][1]);
    printf("A*B\n[%.1f, %.1f]\n[%.1f, %.1f]\n", matrix_dot[0], matrix_dot[1], matrix_dot[2], matrix_dot[3], matrix_dot[4]);
    free(matrix_dot);



    float* A_T = matrix_transpose(A_rows, A_cols, A);
    printf("A_T\n[%.1f, %.1f]\n[%.1f, %.1f]\n[%.1f, %.1f]\n", A_T[0], A_T[1], A_T[2], A_T[3], A_T[4], A_T[5]);









    return 0;
}



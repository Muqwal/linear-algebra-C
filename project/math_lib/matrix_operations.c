//МАТРИЧНЫЕ ОПЕРАЦИИ
#include <stdio.h>
#include <stdlib.h>


// Сложение матриц   
float** matrix_add(int num_cols, int num_rows, const float a[][num_cols], const float b[][num_cols]) {     
    if (a == NULL || b == NULL) return NULL; 
    if (num_cols <= 0 || num_rows <= 0) return NULL; 
    
    float** result = malloc(num_rows * sizeof(float*));
    if (result == NULL) return NULL;
    
    for (int i = 0; i < num_rows; i++) {
        result[i] = malloc(num_cols * sizeof(float));
        if (result[i] == NULL) {
            for (int j = 0; j < i; j++) free(result[j]);
            free(result);
            return NULL;
        }
        
        for (int j = 0; j < num_cols; j++) {
            result[i][j] = a[i][j] + b[i][j];
        }
    }
    return result;
}

// Вычитание матриц   
float** matrix_sub(int num_cols, int num_rows, const float a[][num_cols], const float b[][num_cols]) {     
    if (a == NULL || b == NULL) return NULL; 
    if (num_cols <= 0 || num_rows <= 0) return NULL; 
    
    float** result = malloc(num_rows * sizeof(float*));
    if (result == NULL) return NULL;
    
    for (int i = 0; i < num_rows; i++) {
        result[i] = malloc(num_cols * sizeof(float));
        if (result[i] == NULL) {
            for (int j = 0; j < i; j++) free(result[j]);
            free(result);
            return NULL;
        }
        
        for (int j = 0; j < num_cols; j++) {
            result[i][j] = a[i][j] - b[i][j];
        }
    }
    return result;
}

// Умножение матриц        
float** matrix_mul(int A_rows, int A_cols, int B_cols, const float a[][A_cols], const float b[][B_cols]) {     
    if (a == NULL || b == NULL) return NULL;
    if (A_rows <= 0 || A_cols <= 0 || B_cols <= 0) return NULL;
    
    float** result = malloc(A_rows * sizeof(float*));
    if (result == NULL) return NULL;
    
    for (int i = 0; i < A_rows; i++) {
        result[i] = malloc(B_cols * sizeof(float));
        if (result[i] == NULL) {
            for (int j = 0; j < i; j++) free(result[j]);
            free(result);
            return NULL;
        }
        
        for (int j = 0; j < B_cols; j++) {
            float sum = 0.0f;
            for (int k = 0; k < A_cols; k++) {
                sum += a[i][k] * b[k][j];
            }
            result[i][j] = sum;
        }
    }
    return result;
}

// Транспонирование 
float** matrix_transpose(int rows, int cols, const float matrix[][cols]) {     
    if (matrix == NULL) return NULL;
    if (rows <= 0 || cols <= 0) return NULL;
    
    float** result = malloc(cols * sizeof(float*));
    if (result == NULL) return NULL;
    
    for (int i = 0; i < cols; i++) {
        result[i] = malloc(rows * sizeof(float));
        if (result[i] == NULL) {
            for (int j = 0; j < i; j++) free(result[j]);
            free(result);
            return NULL;
        }
        
        for (int j = 0; j < rows; j++) {
            result[i][j] = matrix[j][i];
        }
    }
    
    return result;
}

// Умножение матрицы на скаляр
float** matrix_scalar_mul(int num_cols, int num_rows, float scalar, const float matrix[][num_cols]) {
    if (matrix == NULL) return NULL;
    if (num_rows <= 0 || num_cols <= 0) return NULL;
    
    float** result = malloc(num_rows * sizeof(float*));
    if (result == NULL) return NULL;
    
    for (int i = 0; i < num_rows; i++) {
        result[i] = malloc(num_cols * sizeof(float));
        if (result[i] == NULL) {
            for (int j = 0; j < i; j++) free(result[j]);
            free(result);
            return NULL;
        }
        
        for (int j = 0; j < num_cols; j++) {
            result[i][j] = matrix[i][j] * scalar;
        }
    }
    return result;
}

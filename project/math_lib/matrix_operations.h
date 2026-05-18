float** matrix_add(int num_cols, int num_rows, const float a[][num_cols], const float b[][num_cols]);
float** matrix_sub(int num_cols, int num_rows, const float a[][num_cols], const float b[][num_cols]);
float** matrix_mul(int A_rows, int A_cols, int B_cols, const float a[][A_cols], const float b[][B_cols]);
float** matrix_transpose(int rows, int cols, const float matrix[][cols]);
float** matrix_scalar_mul(int num_cols, int num_rows, float scalar, const float matrix[][num_cols]);
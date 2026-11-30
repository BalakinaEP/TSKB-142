#include <stdio.h>

void PrintMatrix(const size_t rows, const size_t cols, int [][cols]);
int ** CreateMatrix(const size_t rows, const size_t columns);
void FreeMatrix(int** a, const size_t rows);

int main() 
{
    size_t rows = 3;
    size_t columns = 4;
    int* p = NULL;
    int matrix [][4] = {{1,2,3,4},{5,6,7,8},{9,10,11,12}};	
    int matrix1 [2][3] = {{1}};/*{1,0,0},{0,0,0}*/
    int matrix2 [2][3] = {{0, 1}};/*{0,1,0},{0,0,0}*/
    int matrix3 [2][3] = {{},{1}};/*{0,0,0},{1,0,0}*/
    int** matrix4 = CreateMatrix(rows,columns);
    PrintMatrix(rows,columns, matrix);
    printf("size of matrix is %d\n",sizeof(matrix));
    printf("size of matrix[0] is %d\n",sizeof(matrix[0]));
    printf("size of matrix[0][0] is %d\n",sizeof(matrix[0][0]));
    FreeMatrix(matrix, rows);
    return 0;
    
}

void PrintMatrix(const size_t rows, const size_t cols, int matrix [][cols])
{
        if (matrix == NULL)
        {
            printf("Error\n");
            exit(1);
        }
        for (size_t i = 0; i<rows; i++)
    {
        for (size_t j = 0; j<cols; j++)
        {
            printf("%4d", matrix[i][j]);
        }
        printf("\n");
    }
    printf("%p\n",matrix);
}

int ** CreateMatrix(const size_t rows, const size_t columns)
{
    int** a = malloc(rows*sizeof(int*));
    if (!a) return NULL;
    for (size_t i = 0; i<rows; i++)
    {
        a[i] = malloc(columns * sizeof(int));
        if (!a[i])
        {
            FreeMatrix(a,i);
        }
        
    }
    return a;
}

void FreeMatrix(int** a, const size_t rows)
{
    for (size_t i = 0; i<rows; i++)
    {
        free(a[i]);
    }
    free(a);
    a = NULL;
}

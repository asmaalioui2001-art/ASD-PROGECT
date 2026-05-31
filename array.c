#include "../include/array.h"
#include <stdio.h>
#include <stdlib.h>
/* Create the transpose of matrix m into out.
   Rows become columns and columns become rows. */
void transposeMatrix(int m[][MAX_COLS],
                     int rows,
                     int cols,
                     int out[][MAX_COLS])
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            out[j][i] = m[i][j];
        }
    }
}
/* Check if a square matrix is symmetric.
   Returns 1 if symmetric, 0 otherwise. */
int isSymmetric(int m[][MAX_COLS], int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (m[i][j] != m[j][i])
                return 0;
        }
    }

    return 1;
}
/* Sort each row independently in ascending order. */
void sortRows(int m[][MAX_COLS], int rows, int cols)
{
    for (int i = 0; i < rows; i++)
    {
        for (int pass = 0; pass < cols - 1; pass++)
        {
            for (int j = 0; j < cols - pass - 1; j++)
            {
                if (m[i][j] > m[i][j + 1])
                {
                    int temp = m[i][j];
                    m[i][j] = m[i][j + 1];
                    m[i][j + 1] = temp;
                }
            }
        }
    }
}

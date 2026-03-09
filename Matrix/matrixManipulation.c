#include <stdio.h>
#define SIZE 5

// Defining addMatrices to add two matrices. We use row and col to keep track of the positions and
// we use two for loops to loop through each row and each column to add each matching position.
void addMatrices( int m1[SIZE][SIZE], int m2[SIZE][SIZE], int sum[SIZE][SIZE] ) 
{
    int row, col;
    for ( row = 0; row < SIZE; row++ )
    {
        for ( col = 0; col < SIZE; col++ )
        {
            sum[row][col] = m1[row][col] + m2[row][col];
        }
    }
}

// Defining multiplyMatrices to multiply two matrices. We use k as our multiplication loop. We loop
// through the first row and column, and start at 0 before we multiply the matching row/column value
// and add to the total.
void multiplyMatrices( int m1[SIZE][SIZE], int m2[SIZE][SIZE], int product[SIZE][SIZE] )
{
    int row, col, k;
    for ( row = 0; row < SIZE; row++ )
    {
        for ( col = 0; col < SIZE; col++ )
        {
            product[row][col] = 0;
            for ( k = 0; k < SIZE; k++ )
            {
                product[row][col] = product[row][col] + ( m1[row][k] * m2[k][col] );
            }
        }
    }
}

// Defining transposeMatrix to transpose two matrices. We loop through the rows and columns and swap
// the rows and columns to tranpose the matrix.
void transposeMatrix( int matrix[SIZE][SIZE], int transposed[SIZE][SIZE] )
{
    int row, col;
    for ( row = 0; row < SIZE; row++ )
    {
        for ( col = 0; col < SIZE; col++ )
        {
            transposed[col][row] = matrix[row][col];
        }
    }
}

// Defining printMatrix to print out the matrix by looping through the rows and columns then
// printing each number followed by a space before moving onto the next line when finished.
void printMatrix( int matrix[SIZE][SIZE] )
{
    int row, col;
    for ( row = 0; row < SIZE; row++ )
    {
        for ( col = 0; col < SIZE; col++ )
        {
            printf( "%d ", matrix[row][col] );
        }
        printf("\n");
    }
}

int main() 
{
    int m1[SIZE][SIZE] = 
    {
        {1, 2, 3, 4, 5},
        {6, 7, 8, 9, 10},
        {11, 12, 13, 14, 15},
        {16, 17, 18, 19, 20},
        {21, 22, 23, 24, 25}
    };

    int m2[SIZE][SIZE] = 
    {
        {25, 24, 23, 22, 21},
        {20, 19, 18, 17, 16},
        {15, 14, 13, 12, 11},
        {10, 9, 8, 7, 6},
        {5, 4, 3, 2, 1}
    };

    int sum[SIZE][SIZE];
    int product[SIZE][SIZE];
    int transposed[SIZE][SIZE];

    printf( "Matrix 1:\n" );
    printMatrix(m1);

    printf( "\nMatrix 2:\n" );
    printMatrix(m2);

    addMatrices( m1, m2, sum );
    printf( "\nMatrix 1 + Matrix 2:\n" );
    printMatrix(sum);

    multiplyMatrices( m1, m2, product );
    printf( "\nMatrix 1 * Matrix 2:\n" );
    printMatrix(product);

    transposeMatrix( m1, transposed );
    printf( "\nTranspose of Matrix 1:\n" );
    printMatrix(transposed);

    transposeMatrix( m2, transposed );
    printf( "\nTranspose of Matrix 2:\n" );
    printMatrix(transposed);

    return 0;
}

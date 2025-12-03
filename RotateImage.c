#include <stdio.h>
#include <stdbool.h>

void transpose(int Image[3][3], int Dimension);

void invertRow(int Image[3][3], int Dimension);

int main()
{

    int Image[3][3] = {{1, 2, 3},
                       {4, 5, 6},
                       {7, 8, 9}};

    int temp, Dimension = sizeof(Image) / sizeof(Image[0]);

    printf("Original:\n\n");
    for (int col = 0; col < Dimension; col++)
    {
        for (int row = 0; row < Dimension; row++)
        {
            printf("%d ", Image[col][row]);
        }
        printf("\n");
    }

    transpose(Image, Dimension);

    invertRow(Image, Dimension);

    printf("\nAfter Rotation:\n\n");
    for (int col = 0; col < Dimension; col++)
    {
        for (int row = 0; row < Dimension; row++)
        {
            printf("%d ", Image[col][row]);
        }
        printf("\n");
    }

    return 0;
}

void transpose(int Image[3][3], int Dimension)
{

    int temp;

    for (int col = 0; col < Dimension; col++)
    {
        for (int row = 0; row < Dimension; row++)
        {

            if (col <= row)
            {
                temp = Image[col][row];
                Image[col][row] = Image[row][col];
                Image[row][col] = temp;
            }
        }
    }
}

void invertRow(int Image[3][3], int Dimension)
{
    int temp, InverseRow;

    bool swap;

    for (int col = 0; col < Dimension; col++)
    {
        swap = false;
        for (int row = 0; row < Dimension; row++)
        {
            InverseRow = Dimension - row - 1;
            if (row != InverseRow && !swap)
            {
                temp = Image[col][row];
                Image[col][row] = Image[col][InverseRow];
                Image[col][InverseRow] = temp;
                swap = true;
            }
        }
    }
}
#include "type1.h"
#include <stdio.h>
Status initalize(int row, int col, char **arr)
{
    int k = 1;
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            arr[i][j] = k + '0';
            k++;
        }
    }
}
Status display(int row, int col, char **arr)
{
    for (size_t i = 0; i < row; i++)
    {
        for (size_t j = 0; j < col; j++)
        {
            printf("%c ", arr[i][j]);
        }
        printf("\n");
    }
}
Status update_win(int row, int col, char **arr)
{
    if ((arr[0][0] == arr[1][1]) && arr[1][1] == arr[2][2])
    {
        if (arr[0][0] == 'x')
        {
            return STATUS_TRUE;
        }
        else
        {
            return STATUS_FALSE;
        }
    }
    if ((arr[0][2] == arr[1][1]) && arr[1][1] == arr[2][0])
    {
        if (arr[0][2] == 'x')
        {
            return STATUS_TRUE;
        }
        else
        {
            return STATUS_FALSE;
        }
    }
    if ((arr[0][0] == arr[1][0]) && arr[1][0] == arr[2][0])
    {
        if (arr[0][0] == 'x')
        {
            return STATUS_TRUE;
        }
        else
        {
            return STATUS_FALSE;
        }
    }
    if ((arr[0][1] == arr[1][1]) && arr[1][1] == arr[2][1])
    {
        if (arr[0][1] == 'x')
        {
            return STATUS_TRUE;
        }
        else
        {
            return STATUS_FALSE;
        }
    }
    if ((arr[0][2] == arr[1][2]) && arr[1][2] == arr[2][2])
    {
        if (arr[0][2] == 'x')
        {
            return STATUS_TRUE;
        }
        else
        {
            return STATUS_FALSE;
        }
    }
    if ((arr[0][0] == arr[0][1]) && arr[1][1] == arr[0][2])
    {
        if (arr[0][0] == 'x')
        {
            return STATUS_TRUE;
        }
        else
        {
            return STATUS_FALSE;
        }
    }
    if ((arr[1][0] == arr[1][1]) && arr[1][1] == arr[1][2])
    {
        if (arr[1][0] == 'x')
        {
            return STATUS_TRUE;
        }
        else
        {
            return STATUS_FALSE;
        }
    }
    if ((arr[2][0] == arr[2][1]) && arr[2][1] == arr[2][2])
    {
        if (arr[2][0] == 'x')
        {
            return STATUS_TRUE;
        }
        else
        {
            return STATUS_FALSE;
        }
    }
    return STATUS_not;
}
Status upadte_char(char a, char b, int row, int col, char **arr)
{
    for (size_t i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            if (arr[i][j] == a)
            {
                arr[i][j] = b;
            }
        }
    }
}
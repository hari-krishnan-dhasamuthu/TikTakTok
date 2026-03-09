#include <stdio.h>
#include "tik.h"
#include "type1.h"
#include <stdlib.h>
int main()
{
    int row = 3;
    int col = 3;
    char **arr = (char **)malloc(row * sizeof(char *));
    for (int i = 0; i < row; i++)
    {
        arr[i] = (char *)malloc(col * sizeof(char));
    }
    int count = 0;

    initalize(row, col, arr);
    while (1)
    {
        display(row, col, arr);
        char ch;
        printf("Enter the position: ");
        scanf(" %c", &ch);
        if (ch >= '1' && ch <= '9')
        {
            if (count % 2 == 0)
            {
                upadte_char(ch, 'x', row, col, arr);
            }
            else
            {
                upadte_char(ch, 'o', row, col, arr);
            }
            count++;
        }
        else
        {
            printf("invalid option\n");
        }

        if (update_win(row, col, arr) == STATUS_TRUE)
        {
            printf("X is the winner");
            break;
        }
        else if (update_win(row, col, arr) == STATUS_FALSE)
        {
            printf("O is the winner\n");
            break;
        }
        if (count == 9)
        {
            printf("draw the match");
            break;
        }
    }
}

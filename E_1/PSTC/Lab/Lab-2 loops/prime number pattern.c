#include <stdio.h>

void main()
{
    int rows, num = 2, count, i, j, k;
    printf("Enter the number of rows: ");
    scanf("%d", &rows);
    for (i = 1; i <= rows; i++)
        {
        for (j = 1; j <= rows - i; j++)
                printf("  ");
        count = 0;
        while (count < i)
            {
            int isPrime = 1;
            for (k = 2; k <= num/2; k++)
            {
                if (num % k == 0)
                {
                    isPrime = 0;
                    break;
                }
            }
            if (isPrime) {
                printf("%d  ", num);
                count++;
            }
            num++;
        }
        printf("\n");
    }
}

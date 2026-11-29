#include <stdio.h>

int main()
{
    int sales[50][3];
    int total[50] = {0};
    int n, i, j, max, best;

    printf("Enter number of products: ");
    scanf("%d", &n);

    if(n < 1 || n > 50)
    {
        printf("Invalid number of products");
        return 0;
    }

    for(i = 0; i < n; i++)
    {
        printf("\nProduct %d sales:\n", i + 1);

        for(j = 0; j < 3; j++)
        {
            printf("Month %d: ", j + 1);
            scanf("%d", &sales[i][j]);

            total[i] += sales[i][j];
        }
    }

    max = total[0];
    best = 0;

    for(i = 1; i < n; i++)
    {
        if(total[i] > max)
        {
            max = total[i];
            best = i;
        }
    }

    printf("\n----- SALES REPORT -----\n");

    for(i = 0; i < n; i++)
    {
        printf("Product %d Total Sales = %d\n",
               i + 1, total[i]);
    }

    printf("\nBest Selling Product = Product %d",
           best + 1);

    return 0;
}

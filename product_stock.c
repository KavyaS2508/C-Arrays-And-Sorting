#include <stdio.h>

int main()
{
    int stock[50], sales[50][3];
    int productTotal[50] = {0};
    int monthlyTotal[3] = {0};
    int n, i, j, max, best;

    printf("Enter number of products: ");
    scanf("%d", &n);

    printf("\nEnter stock quantity of products:\n");

    for(i = 0; i < n; i++)
    {
        printf("Product %d: ", i + 1);
        scanf("%d", &stock[i]);
    }

    printf("\nEnter monthly sales for 3 months:\n");

    for(i = 0; i < n; i++)
    {
        printf("\nProduct %d:\n", i + 1);

        for(j = 0; j < 3; j++)
        {
            printf("Month %d: ", j + 1);
            scanf("%d", &sales[i][j]);

            productTotal[i] += sales[i][j];
            monthlyTotal[j] += sales[i][j];
        }
    }

    max = productTotal[0];
    best = 0;

    for(i = 1; i < n; i++)
    {
        if(productTotal[i] > max)
        {
            max = productTotal[i];
            best = i;
        }
    }

    printf("\n----- PRODUCT DETAILS -----\n");

    for(i = 0; i < n; i++)
    {
        printf("Product %d Stock = %d\n",
               i + 1, stock[i]);
    }

    printf("\nBest Selling Product = Product %d",
           best + 1);

    printf("\nTotal Sales = %d units\n", max);

    printf("\n----- MONTHLY SALES -----\n");

    for(j = 0; j < 3; j++)
    {
        printf("Month %d Sales = %d units\n",
               j + 1, monthlyTotal[j]);
    }

    return 0;
}

#include <stdio.h>

int main()
{
    int n, i;
    int command;

    int balance = 0;

    int water = 10;
    int juice = 8;
    int sandwich = 5;

    int totalSales = 0;
    int unitsSold = 0;
    int successfulPurchases = 0;
    int failedPurchases = 0;

    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &command);

        switch (command)
        {
            /* ADD MONEY */
            case 1:
            {
                int amount;
                scanf("%d", &amount);

                if (amount == 10 || amount == 20 ||
                    amount == 50 || amount == 100 ||
                    amount == 200)
                {
                    balance = balance + amount;
                    printf("MONEY ADDED\n");
                }
                else
                {
                    printf("INVALID AMOUNT\n");
                }

                break;
            }

            /* PURCHASE */
            case 2:
            {
                int product, quantity;
                int price = 0;
                int stock = 0;
                int valid = 1;

                scanf("%d %d", &product, &quantity);

                /* SECOND SWITCH FOR PRODUCT */
                switch (product)
                {
                    case 1:
                        price = 20;
                        stock = water;
                        break;

                    case 2:
                        price = 35;
                        stock = juice;
                        break;

                    case 3:
                        price = 50;
                        stock = sandwich;
                        break;

                    default:
                        valid = 0;
                        printf("INVALID PRODUCT\n");
                }

                if (valid == 0)
                {
                    failedPurchases++;
                }
                else if (quantity <= 0)
                {
                    printf("INVALID QUANTITY\n");
                    failedPurchases++;
                }
                else if (quantity > stock)
                {
                    printf("INSUFFICIENT STOCK\n");
                    failedPurchases++;
                }
                else if (balance < price * quantity)
                {
                    printf("INSUFFICIENT BALANCE\n");
                    failedPurchases++;
                }
                else
                {
                    /* SUCCESSFUL PURCHASE */

                    balance = balance - (price * quantity);

                    switch (product)
                    {
                        case 1:
                            water = water - quantity;
                            break;

                        case 2:
                            juice = juice - quantity;
                            break;

                        case 3:
                            sandwich = sandwich - quantity;
                            break;
                    }

                    totalSales = totalSales + (price * quantity);
                    unitsSold = unitsSold + quantity;
                    successfulPurchases++;

                    printf("PURCHASE SUCCESS\n");
                }

                break;
            }

            /* RESTOCK */
            case 3:
            {
                int product, quantity;
                int stock = 0;
                int valid = 1;

                scanf("%d %d", &product, &quantity);

                switch (product)
                {
                    case 1:
                        stock = water;
                        break;

                    case 2:
                        stock = juice;
                        break;

                    case 3:
                        stock = sandwich;
                        break;

                    default:
                        valid = 0;
                        printf("INVALID PRODUCT\n");
                }

                if (valid == 1)
                {
                    if (quantity <= 0)
                    {
                        printf("INVALID QUANTITY\n");
                    }
                    else if (stock + quantity > 20)
                    {
                        printf("STOCK LIMIT EXCEEDED\n");
                    }
                    else
                    {
                        switch (product)
                        {
                            case 1:
                                water = water + quantity;
                                break;

                            case 2:
                                juice = juice + quantity;
                                break;

                            case 3:
                                sandwich = sandwich + quantity;
                                break;
                        }

                        printf("RESTOCK SUCCESS\n");
                    }
                }

                break;
            }

            /* REFUND */
            case 4:
            {
                if (balance > 0)
                {
                    printf("REFUND %d\n", balance);
                    balance = 0;
                }
                else
                {
                    printf("NO BALANCE\n");
                }

                break;
            }

            /* STATUS */
            case 5:
            {
                printf("BALANCE %d\n", balance);
                printf("STOCK %d %d %d\n",
                       water, juice, sandwich);

                break;
            }

            /* INVALID COMMAND */
            default:
            {
                printf("INVALID COMMAND\n");
            }
        }
    }

    /* FINAL OUTPUT */

    printf("FINAL BALANCE %d\n", balance);
    printf("TOTAL SALES %d\n", totalSales);
    printf("UNITS SOLD %d\n", unitsSold);
    printf("SUCCESSFUL PURCHASES %d\n", successfulPurchases);
    printf("FAILED PURCHASES %d\n", failedPurchases);
    printf("FINAL STOCK %d %d %d\n",
           water, juice, sandwich);

    return 0;
}
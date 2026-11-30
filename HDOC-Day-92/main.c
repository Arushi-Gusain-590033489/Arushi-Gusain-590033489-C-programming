#include <stdio.h>
#include "inventory.h"

int main()
{
    Product products[MAX_PRODUCTS];

    int count = 0;
    int choice;
    float totalValue;

    do
    {
        printf("\n====================================\n");
        printf("     INVENTORY MANAGEMENT SYSTEM\n");
        printf("====================================\n");

        printf("1. Add Product\n");
        printf("2. Search Product\n");
        printf("3. Update Stock\n");
        printf("4. Calculate Inventory Value\n");
        printf("5. Display Inventory Report\n");
        printf("6. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                addProduct(products, &count);
                break;

            case 2:
                searchProduct(products, count);
                break;

            case 3:
                updateStock(products, count);
                break;

            case 4:
                totalValue = calculateInventoryValue(products, count);
                printf("\nTotal Inventory Value = Rs. %.2f\n",
                       totalValue);
                break;

            case 5:
                displayProducts(products, count);
                break;

            case 6:
                printf("\nExiting Inventory Management System...\n");
                break;

            default:
                printf("\nInvalid choice! Please try again.\n");
        }

    } while (choice != 6);

    return 0;
}

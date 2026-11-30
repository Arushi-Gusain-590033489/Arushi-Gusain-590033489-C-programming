#include <stdio.h>
#include <string.h>
#include "inventory.h"

/* Function to add a product */
void addProduct(Product products[], int *count)
{
    if (*count >= MAX_PRODUCTS)
    {
        printf("\nInventory is full!\n");
        return;
    }

    printf("\nEnter Product ID: ");
    scanf("%d", &products[*count].id);

    printf("Enter Product Name: ");
    scanf(" %[^\n]", products[*count].name);

    printf("Enter Quantity: ");
    scanf("%d", &products[*count].quantity);

    printf("Enter Price: ");
    scanf("%f", &products[*count].price);

    (*count)++;

    printf("\nProduct added successfully!\n");
}


/* Function to search for a product */
void searchProduct(Product products[], int count)
{
    int id, i;

    printf("\nEnter Product ID to search: ");
    scanf("%d", &id);

    for (i = 0; i < count; i++)
    {
        if (products[i].id == id)
        {
            printf("\nProduct Found!\n");
            printf("Product ID   : %d\n", products[i].id);
            printf("Product Name : %s\n", products[i].name);
            printf("Quantity     : %d\n", products[i].quantity);
            printf("Price        : %.2f\n", products[i].price);
            return;
        }
    }

    printf("\nProduct not found!\n");
}


/* Function to update stock */
void updateStock(Product products[], int count)
{
    int id, i, newQuantity;

    printf("\nEnter Product ID to update: ");
    scanf("%d", &id);

    for (i = 0; i < count; i++)
    {
        if (products[i].id == id)
        {
            printf("Current Quantity: %d\n", products[i].quantity);

            printf("Enter New Quantity: ");
            scanf("%d", &newQuantity);

            products[i].quantity = newQuantity;

            printf("\nStock updated successfully!\n");
            return;
        }
    }

    printf("\nProduct not found!\n");
}


/* Function to calculate total inventory value */
float calculateInventoryValue(Product products[], int count)
{
    int i;
    float total = 0;

    for (i = 0; i < count; i++)
    {
        total += products[i].quantity * products[i].price;
    }

    return total;
}


/* Function to display all products */
void displayProducts(Product products[], int count)
{
    int i;

    if (count == 0)
    {
        printf("\nNo products available in inventory.\n");
        return;
    }

    printf("\n========== INVENTORY REPORT ==========\n");
    printf("%-10s %-20s %-10s %-10s\n",
           "ID", "Name", "Quantity", "Price");

    for (i = 0; i < count; i++)
    {
        printf("%-10d %-20s %-10d %.2f\n",
               products[i].id,
               products[i].name,
               products[i].quantity,
               products[i].price);
    }

    printf("======================================\n");
}

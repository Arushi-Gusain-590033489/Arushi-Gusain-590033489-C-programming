#ifndef INVENTORY_H
#define INVENTORY_H

#define MAX_PRODUCTS 100

typedef struct
{
    int id;
    char name[50];
    int quantity;
    float price;
} Product;

void addProduct(Product products[], int *count);
void searchProduct(Product products[], int count);
void updateStock(Product products[], int count);
float calculateInventoryValue(Product products[], int count);
void displayProducts(Product products[], int count);

#endif

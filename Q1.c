#include<stdio.h>
#include<string.h>

void AddNewBook(int isbns[100], char titles[100][50], float prices[100], int quantities[100], int *BookCount) 
{
    if(*BookCount >= 100)
    {
        printf("More books cannot be added.\n");
        return;
    }
    int isbn;
    printf("Enter ISBN: ");
    scanf("%d", &isbn);
    for (int i = 0; i < *BookCount; i++) 
    {
        if (isbns[i] == isbn) 
        {
            printf("ISBN exists!\n");
            return;
        }
    } 
    isbns[*BookCount] = isbn;
    getchar();
    printf("Enter Title: ");
    fgets(titles[*BookCount], 50, stdin);
    printf("Enter Price: ");
    scanf("%f", &prices[*BookCount]);
    printf("Enter Quantity: ");
    scanf("%d", &quantities[*BookCount]);
    (*BookCount)++;
    printf("Book added successfully!\n");
}
void ProcessSale(int isbns[100], int quantities[100], int *BookCount) 
{
    if (*BookCount == 0) 
    {
        printf("No books in inventory.\n");
        return;
    }
    int isbn, quantitySold;
    printf("Enter ISBN to sell: ");
    scanf("%d", &isbn);
    int found = -1;
    for (int i = 0; i < *BookCount; i++) 
    {
        if (isbns[i] == isbn) 
        {
            found = i;
            break;
        }
    }
    if (found == -1) 
    {
        printf("Book not found!\n");
        return;
    }
    printf("Enter quantity to sell: ");
    scanf("%d", &quantitySold);
    if (quantities[found] < quantitySold) 
    {
        printf("Insufficient stock!\n");
        return;
    }
    quantities[found] = quantities[found] - quantitySold;
    printf("Sale processed successfully!\n");
}
void LowStockReport(int isbns[], char titles[][50], float prices[], int quantities[], int *BookCount) 
{
    printf("\n\t--LOW STOCK REPORT--\t\n");
    int found = 0;
    for (int i = 0; i < *BookCount; i++) 
    {
        if (quantities[i] < 5) 
        {
            printf("ISBN: %d\n", isbns[i]);
            printf("Title: %s", titles[i]);
            printf("Price: Rs. %.2f\n", prices[i]);
            printf("Quantity: %d\n", quantities[i]);
            printf("-----------------------------------\n");
            found = 1;
        }
    }
    if (!found) 
    {
        printf("There are no Low-Stock books.\n");
    }
}
int main()  
{
    int isbns[100], quantities[100], BookCount = 0, choice;
    char titles[100][50];
    float prices[100];
    do {
        printf("\n\t --LIBERTY BOOKS-- \t\n");
        printf("1. Add New Book\n2. Process a Sale\n3. Generate Low-Stock Report\n4. Exit\n");
        printf("Enter your choice (1-4) : "); 
        scanf("%d", &choice);
        switch (choice) 
        {
            case 1:
                AddNewBook(isbns, titles, prices, quantities, &BookCount);
                break;
            case 2:
                ProcessSale(isbns, quantities, &BookCount);
                break;
            case 3:
                LowStockReport(isbns, titles, prices, quantities, &BookCount);
                break;
            case 4:
                printf("Exiting system. Thank you!\n");
                break;
            default:
                printf("Invalid choice. Try again.\n");
        }
    } 
    while (choice != 4);
    return 0;
}
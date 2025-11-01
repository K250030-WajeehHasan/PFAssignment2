#include <stdio.h>
#include <string.h>

void getCustomerDetails(char name[], char cnic[]) {
    printf("Enter Customer Name: ");
    getchar();
    gets(name);
    printf("Enter Customer CNIC: ");
    gets(cnic);
    printf("Customer details recorded successfully!\n");
}
void showProducts(char itemNames[][50], float itemPrices[], int itemStock[], int totalItems) {
    printf("\n----------- PRODUCT LIST -----------\n");
    printf("No.\tProduct\t\tPrice\tStock\n");
    printf("------------------------------------\n");
    for (int i = 0; i < totalItems; i++) {
        printf("%d\t%-10s\t%.2f\t%d\n", i + 1, itemNames[i], itemPrices[i], itemStock[i]);
    }
}
void addToCart(char itemNames[][50], float itemPrices[], int itemStock[], int totalItems,int cartQuantities[], float *totalAmount) {
    int choice, quantity;
    showProducts(itemNames, itemPrices, itemStock, totalItems);
    printf("\nEnter product number to add to cart (0 to stop): ");
    scanf("%d", &choice);
    while (choice != 0) {
        if (choice < 1 || choice > totalItems) {
            printf("Invalid product number!\n");
        } else {
            printf("Enter quantity: ");
            scanf("%d", &quantity);
            if (quantity > itemStock[choice - 1]) {
                printf("Not enough stock available!\n");
            } else if (quantity <= 0) {
                printf("Invalid quantity!\n");
            } else {
                cartQuantities[choice - 1] += quantity;
                itemStock[choice - 1] -= quantity;
                *totalAmount += itemPrices[choice - 1] * quantity;
                printf("%d x %s added to cart.\n", quantity, itemNames[choice - 1]);
            }
        }
        printf("\nEnter another product number (0 to stop): ");
        scanf("%d", &choice);
    }
}
void printInvoice(char name[], char cnic[], float totalAmount, float discountValue) {
    printf("\n--\tCUSTOMER INVOICE--\t\n");
    printf("\nCustomer Name: %s\n", name);
    printf("CNIC: %s\n", cnic);
    printf("--------------------------------------\n");
    printf("Discount Applied: %.2f PKR\n", discountValue);
    printf("Final Amount:     %.2f PKR\n", totalAmount);
    printf("---------------------------------------\n");
    printf("Thank you for shopping with us!\n");
}
int main() {
    char customerName[50], customerCNIC[20];
    char productNames[100][50] = {"Milk", "Bread", "Sugar", "Rice", "Tea"};
    float productPrices[100] = {180, 120, 150, 250, 500};
    int productStock[100] = {20, 15, 10, 12, 8};
    int cartQuantities[100] = {0};
    int totalProducts = 5;
    int userChoice;
    float totalBill = 0.0, discountAmount = 0.0;
    printf("\n--SUPERMARKET BILLING SYSTEM--\n");
    do {
        printf("\n---------- MENU ----------\n");
        printf("1. Enter Customer Information\n2. Show Product List\n3. Add Products to Cart\n4. View Total Bill\n5. Print Invoice\n6. Exit\n");
        printf("---------------------------------------------\n");
        printf("Enter your choice: ");
        scanf("%d", &userChoice);
        switch (userChoice) {
            case 1:
                getCustomerDetails(customerName, customerCNIC);
                break;
            case 2:
                showProducts(productNames, productPrices, productStock, totalProducts);
                break;
            case 3:
                addToCart(productNames, productPrices, productStock, totalProducts, cartQuantities, &totalBill);
                break;
            case 4: {
                printf("\nTotal Bill (without discount): %.2f PKR\n", totalBill);
                printf("Do you have a promo code? (Y/N): ");
                char hasPromo;
                scanf(" %c", &hasPromo);
                if (hasPromo == 'Y' || hasPromo == 'y') {
                    char promoCode[20];
                    printf("Enter Promo Code: ");
                    scanf("%s", promoCode);
                    if (strcmp(promoCode, "Eid2025") == 0) {
                        discountAmount = totalBill * 0.25;
                        totalBill -= discountAmount;
                        printf("Promo applied! 25%% discount = %.2f PKR\n", discountAmount);
                    } else {
                        printf("Invalid promo code!\n");
                    }
                } else {
                    printf("No promo code applied.\n");
                }
                break;
            }
            case 5:
                printInvoice(customerName, customerCNIC, totalBill, discountAmount);
                break;
            case 6:
                printf("Exiting system. Thank you for visiting!\n");
                break;
            default:
                printf("Invalid choice! Try again.\n");
        }
    } 
    while (userChoice != 6);
    return 0;
}
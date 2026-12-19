
#include <stdio.h>
#include <string.h>

typedef struct {
    int id;
    char name[50];
    int stock;
} Product;

float total(float price, int qty) {
    return price * qty;
}

float gst(float amount) {
    return amount * 0.18;
}

float discount(float amount) {
    return amount * 0.10;
}

float finalAmount(float price, int qty) {
    float t = total(price, qty);
    return t + gst(t) - discount(t);
}

void updateStock(int *stock, int qty) {
    *stock = *stock - qty;
}

int main() {
    Product p[3];
    float price[3];
    int i, id, qty;

    // Enter product details
    for(i = 0; i < 3; i++) {
        printf("\nEnter Product ID: ");
        scanf("%d", &p[i].id);
        getchar();

        printf("Enter Product Name: ");
        fgets(p[i].name, 50, stdin);
        p[i].name[strcspn(p[i].name, "\n")] = '\0';

        printf("Enter Price: ");
        scanf("%f", &price[i]);

        printf("Enter Available Stock: ");
        scanf("%d", &p[i].stock);
    }

    // Process product orders
    for(i = 0; i < 3; i++) {
        printf("\nEnter Product ID to order: ");
        scanf("%d", &id);

        printf("Enter Quantity: ");
        scanf("%d", &qty);

        int j, found = -1;

        for(j = 0; j < 3; j++) {
            if(p[j].id == id) {
                found = j;
                break;
            }
        }

        if(found != -1 && qty > 0 && qty <= p[found].stock) {
            Product *ptr = &p[found];

            float t = total(*(price + found), qty);

            printf("\nProduct: %s", ptr->name);
            printf("\nTotal: %.2f", t);
            printf("\nGST: %.2f", gst(t));
            printf("\nDiscount: %.2f", discount(t));

            printf("\nFinal Amount: %.2f",finalAmount(*(price + found), qty));

            updateStock(&ptr->stock, qty);

            printf("\nRemaining Stock: %d\n", ptr->stock);
        }
        else {
            printf("\nProduct not found or insufficient stock!\n");
        }
    }

    return 0;
}

#include <stdio.h>

float productTotal(float price, int qty) {
    return price * qty;
}

float GST(float total) {
    return total * 0.18;
}

float discount(float total) {
    return total * 0.10;
}

float finalAmount(float price, int qty) {
    float total, gst, dis;

    total = productTotal(price, qty);
    gst = GST(total);
    dis = discount(total);

    return total + gst - dis;
}

void updateStock(int *stock, int qty) {
    *stock = *stock - qty;
}

int main() {
    int id[3], stock[3], qty, i;
    float price[3], amount;
    char name[3][30];

    // Accept product details
    for(i = 0; i < 3; i++) {
        printf("\nEnter Product ID: ");
        scanf("%d", &id[i]);

        printf("Enter Product Name: ");
        scanf(" %29[^\n]", name[i]);

        printf("Enter Price: ");
        scanf("%f", &price[i]);

        printf("Enter Available Stock: ");
        scanf("%d", &stock[i]);
    }

    // Display product details using pointers
    printf("\n===== PRODUCT DETAILS =====\n");

    for(i = 0; i < 3; i++) {
        int *p = &stock[i];

        printf("\nProduct ID: %d", id[i]);
        printf("\nProduct Name: %s", name[i]);
        printf("\nPrice: %.2f", *(price + i));
        printf("\nAvailable Stock: %d\n", *p);
    }

    // Process customer orders
    for(i = 0; i < 3; i++) {
        printf("\nEnter quantity for %s: ", name[i]);
        scanf("%d", &qty);

        if(qty > 0 && qty <= stock[i]) {
            amount = finalAmount(*(price + i), qty);

            updateStock(&stock[i], qty);

            printf("\n===== ORDER BILL =====\n");
            printf("Product: %s\n", name[i]);
            printf("Quantity: %d\n", qty);
            printf("Product Total: %.2f\n",productTotal(price[i], qty));
            printf("GST: %.2f\n",GST(productTotal(price[i], qty)));
            printf("Discount: %.2f\n",discount(productTotal(price[i], qty)));
            printf("Final Amount: %.2f\n", amount);
            printf("Remaining Stock: %d\n", stock[i]);
        }
        else {
            printf("Invalid quantity or insufficient stock!\n");
        }
    }

    // Final stock report
    printf("\n===== FINAL STOCK REPORT =====\n");

    for(i = 0; i < 3; i++) {
        printf("%s : %d units\n", name[i], stock[i]);
    }

    return 0;
}

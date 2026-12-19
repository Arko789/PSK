#include <stdio.h>

void employeeManagement() {
    int id, age;
    char name[50], department[50], designation[50];
    float salary;
    
    printf("\n--- Employee Management ---\n");
    printf("Enter Employee ID: ");
    scanf("%d", &id);
    printf("Enter Name: ");
    scanf(" %[^\n]", name);
    printf("Enter Age: ");
    scanf("%d", &age);
    printf("Enter Department: "); 
    scanf(" %[^\n]", department);
    printf("Enter Designation: ");
    scanf(" %[^\n]", designation);
    printf("Enter Salary: ");
    scanf("%f", &salary);
    
    printf("\n--- Employee Details ---\n");
    printf("ID: %d\n", id);
    printf("Name: %s\n", name);
    printf("Age: %d\n", age);
    printf("Department: %s\n", department);
    printf("Designation: %s\n", designation);
    printf("Salary: %.2f\n", salary);
}

void salaryCalculation() {
    float basic, hra, da, other, gross;
    
    printf("\n--- Salary Calculation ---\n");
    printf("Enter Basic Salary: ");
    scanf("%f", &basic);
    printf("Enter HRA: ");
    scanf("%f", &hra);
    printf("Enter DA: ");
    scanf("%f", &da);
    printf("Enter Other Allowances: ");
    scanf("%f", &other);
    
    gross = basic + hra + da + other;
    
    printf("\n--- Salary Breakdown ---\n");
    printf("Basic Salary: %.2f\n", basic);
    printf("HRA: %.2f\n", hra);
    printf("DA: %.2f\n", da);
    printf("Other Allowances: %.2f\n", other);
    printf("Gross Salary: %.2f\n", gross);
}

void customerManagement() {
    int id;
    char name[50], mobile[15], city[50], email[50];
    
    printf("\n--- Customer Management ---\n");
    printf("Enter Customer ID: ");
    scanf("%d", &id);
    printf("Enter Name: ");
    scanf(" %[^\n]", name);
    printf("Enter Mobile Number: ");
    scanf(" %[^\n]", mobile);
    printf("Enter City: ");
    scanf(" %[^\n]", city);
    printf("Enter Email ID: ");
    scanf(" %[^\n]", email);
    
    printf("\n--- Customer Details ---\n");
    printf("ID: %d\n", id);
    printf("Name: %s\n", name);
    printf("Mobile: %s\n", mobile);
    printf("City: %s\n", city);
    printf("Email: %s\n", email);
}

void billingManagement() {
    int id, quantity;
    char name[50];
    float price, total;
    
    printf("\n--- Billing Management ---\n");
    printf("Enter Product ID: ");
    scanf("%d", &id);
    printf("Enter Product Name: ");
    scanf(" %[^\n]", name);
    printf("Enter Quantity: ");
    scanf("%d", &quantity);
    printf("Enter Price per Unit: ");
    scanf("%f", &price);
    
    total = quantity * price;
    
    printf("\n--- Bill Details ---\n");
    printf("Product ID: %d\n", id);
    printf("Product Name: %s\n", name);
    printf("Quantity: %d\n", quantity);
    printf("Price per Unit: %.2f\n", price);
    printf("Total Bill Amount: %.2f\n", total);
}

int main() {
    int choice;
    
    do {
        printf("\n========== MENU ==========\n");
        printf("1. Employee Management\n");
        printf("2. Salary Calculation\n");
        printf("3. Customer Management\n");
        printf("4. Billing Management\n");
        printf("5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        
        switch (choice) {
            case 1: employeeManagement(); break;
            case 2: salaryCalculation(); break;
            case 3: customerManagement(); break;
            case 4: billingManagement(); break;
            case 5: printf("Goodbye!\n"); break;
            default: printf("Invalid choice!\n");
        }
    } while (choice != 5);
    
    return 0;
}
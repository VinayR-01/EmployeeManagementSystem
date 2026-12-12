#include <stdio.h>
#include <string.h>

struct Employee {
    int id;
    char name[50];
    float salary;
};

struct Employee employees[100];
int count = 0;

// Add employee
void addEmployee() {
    if (count >= 100) {
        printf("Employee limit reached!\n");
        return;
    }

    printf("Enter Employee ID: ");
    scanf("%d", &employees[count].id);

    printf("Enter Employee Name: ");
    scanf(" %49[^\n]", employees[count].name);

    printf("Enter Salary: ");
    scanf("%f", &employees[count].salary);

    count++;

    printf("Employee added successfully!\n");
}

// Display all employees
void displayEmployees() {
if (count == 0) {
printf("No employees found!\n");
return;
}
printf("\n--- Employee Records ---\n");
for (int i = 0; i < count; i++) {
printf("\nID: %d\n", employees[i].id);
printf("Name: %s\n", employees[i].name);
printf("Salary: %.2f\n", employees[i].salary);
}
}

// Search employee by ID
void searchEmployee() {
int id;
printf("Enter Employee ID to search: ");
scanf("%d", &id);
for (int i = 0; i < count; i++) {
if (employees[i].id == id) {
printf("\nEmployee Found!\n");
printf("ID: %d\n", employees[i].id);
printf("Name: %s\n", employees[i].name);
printf("Salary: %.2f\n", employees[i].salary);
return;
}
}
printf("Employee not found!\n");
}

// Update employee details
void updateEmployee() {
int id;
    printf("Enter Employee ID to update: ");
    scanf("%d", &id);
    for (int i = 0; i < count; i++) 
    { 
        if (employees[i].id == id)
        {
            printf("Enter new name: ");
            scanf(" %49[^\n]", employees[i].name);
            printf("Enter new salary: ");
            scanf("%f", &employees[i].salary);
        }
    }
    printf("Employee updated successfully!\n"); return; printf("Employee not found!\n");
}

// Delete employee
void deleteEmployee() {
int id;
printf("Enter Employee ID to delete: ");
scanf("%d", &id);
for (int i = 0; i < count; i++) {
if (employees[i].id == id) {
for (int j = i; j < count - 1; j++) {
employees[j] = employees[j + 1];
}
count--;
}
}
printf("Employee deleted successfully!\n");
return;
printf("Employee not found!\n");   
}

// Main function
int main() {
    int choice;

    do {
        printf("\n===== Employee Management System =====\n");
        printf("1. Add Employee\n");
        printf("2. Display Employees\n");
        printf("3. Search Employee\n");
        printf("4. Update Employee\n");
        printf("5. Delete Employee\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addEmployee();
                break;

            case 2:
                displayEmployees();
                break;

            case 3:
                searchEmployee();
                break;

            case 4:
                updateEmployee();
                break;

            case 5:
                deleteEmployee();
                break;

            case 6:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice! Try again.\n");
        }

    } while (choice != 6);

    return 0;
}

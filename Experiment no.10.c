
#include <stdio.h>
#include <string.h>

struct Contact {
    char name[50];
    char phone[15];
    char email[50];
};

int main() {
    struct Contact c[100];
    int n = 0, choice, i;
    char search[50];

    while (1) {
        printf("\n--- CONTACT MANAGEMENT SYSTEM ---\n");
        printf("1. Add Contact\n");
        printf("2. Display Contacts\n");
        printf("3. Search Contact\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                if (n < 100) {
                    printf("Enter Name: ");
                    scanf(" %[^\n]", c[n].name);

                    printf("Enter Phone: ");
                    scanf("%14s", c[n].phone);

                    printf("Enter Email: ");
                    scanf("%49s", c[n].email);

                    n++;
                    printf("Contact Added Successfully!\n");
                } else {
                    printf("Contact list is full!\n");
                }
                break;

            case 2:
                printf("\n--- Contact List ---\n");
                for (i = 0; i < n; i++) {
                    printf("\nName: %s\n", c[i].name);
                    printf("Phone: %s\n", c[i].phone);
                    printf("Email: %s\n", c[i].email);
                }
                if (n == 0)
                    printf("No contacts found.\n");
                break;

            case 3:
                printf("Enter name to search: ");
                scanf(" %[^\n]", search);

                for (i = 0; i < n; i++) {
                    if (strcmp(c[i].name, search) == 0) {
                        printf("Contact Found!\n");
                        printf("Name: %s\n", c[i].name);
                        printf("Phone: %s\n", c[i].phone);
                        printf("Email: %s\n", c[i].email);
                        break;
                    }
                }

                if (i == n)
                    printf("Contact Not Found!\n");
                break;

            case 4:
                printf("Exiting Contact Management System.\n");
                return 0;

            default:
                printf("Invalid Choice!\n");
        }
    }

    return 0;
}

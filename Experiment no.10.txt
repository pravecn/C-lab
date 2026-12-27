
#include <stdio.h>

struct Contact {
    char name[30];
    char phone[15];
    char email[40];
};

int main() {
    struct Contact c[2];
    int i;

    for(i = 0; i < 2; i++) {
        printf("\nEnter Details of Person %d\n", i+1);

        printf("Enter Name: ");
        scanf("%s", c[i].name);

        printf("Enter Phone: ");
        scanf("%s", c[i].phone);

        printf("Enter Email: ");
        scanf("%s", c[i].email);
    }

    printf("\n--- CONTACT DETAILS ---\n");

    for(i = 0; i < 2; i++) {
        printf("\nPerson %d\n", i+1);
        printf("Name: %s\n", c[i].name);
        printf("Phone: %s\n", c[i].phone);
        printf("Email: %s\n", c[i].email);
    }

    return 0;
}

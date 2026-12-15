#include <stdio.h>
#include <string.h>

struct Book {
    int id;
    char name[50];
    char author[50];
    int quantity;
};

struct Book books[100];
int count = 0;

// Add a new book
void addBook() {
    printf("\nEnter Book ID: ");
    scanf("%d", &books[count].id);

    printf("Enter Book Name: ");
    scanf(" %[^\n]", books[count].name);

    printf("Enter Author Name: ");
    scanf(" %[^\n]", books[count].author);

    printf("Enter Quantity: ");
    scanf("%d", &books[count].quantity);

    count++;

    printf("\nBook added successfully!\n");
}

// Display all books
void displayBooks() {
    int i;

    if (count == 0) {
        printf("\nNo books available!\n");
        return;
    }

    printf("\n----- BOOK DETAILS -----\n");

    for (i = 0; i < count; i++) {
        printf("\nBook ID: %d", books[i].id);
        printf("\nBook Name: %s", books[i].name);
        printf("\nAuthor: %s", books[i].author);
        printf("\nQuantity: %d\n", books[i].quantity);
    }
}

// Search for a book
void searchBook() {
    int id, i;

    printf("\nEnter Book ID to search: ");
    scanf("%d", &id);

    for (i = 0; i < count; i++) {
        if (books[i].id == id) {
            printf("\nBook Found!");
            printf("\nBook Name: %s", books[i].name);
            printf("\nAuthor: %s", books[i].author);
            printf("\nQuantity: %d\n", books[i].quantity);
            return;
        }
    }

    printf("\nBook not found!\n");
}

// Issue a book
void issueBook() {
    int id, i;

    printf("\nEnter Book ID to issue: ");
    scanf("%d", &id);

    for (i = 0; i < count; i++) {
        if (books[i].id == id) {
            if (books[i].quantity > 0) {
                books[i].quantity--;
                printf("\nBook issued successfully!\n");
            } else {
                printf("\nBook is not available!\n");
            }
            return;
        }
    }

    printf("\nBook not found!\n");
}

// Return a book
void returnBook() {
    int id, i;

    printf("\nEnter Book ID to return: ");
    scanf("%d", &id);

    for (i = 0; i < count; i++) {
        if (books[i].id == id) {
            books[i].quantity++;
            printf("\nBook returned successfully!\n");
            return;
        }
    }

    printf("\nBook not found!\n");
}

// Main function
int main() {
    int choice;

    do {
        printf("\n\n===== LIBRARY MANAGEMENT SYSTEM =====");
        printf("\n1. Add Book");
        printf("\n2. Display Books");
        printf("\n3. Search Book");
        printf("\n4. Issue Book");
        printf("\n5. Return Book");
        printf("\n6. Exit");

        printf("\n\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addBook();
                break;

            case 2:
                displayBooks();
                break;

            case 3:
                searchBook();
                break;

            case 4:
                issueBook();
                break;

            case 5:
                returnBook();
                break;

            case 6:
                printf("\nThank you for using Library Management System!\n");
                break;

            default:
                printf("\nInvalid choice! Try again.\n");
        }

    } while (choice != 6);

    return 0;
}
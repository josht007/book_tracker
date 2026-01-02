#include <stdio.h>
#include <string.h>

#define MAX_BOOKS 100
#define TITLE_LEN 100
#define AUTHOR_LEN 100

typedef struct {
    char title[TITLE_LEN];
    char author[AUTHOR_LEN];
    int year;
} Book;

void addBook(Book books[], int *count) {
    if (*count >= MAX_BOOKS) {
        printf("Book list is full.\n");
        return;
    }

    printf("Enter title: ");
    getchar(); // clear newline
    fgets(books[*count].title, TITLE_LEN, stdin);
    books[*count].title[strcspn(books[*count].title, "\n")] = 0;

    printf("Enter author: ");
    fgets(books[*count].author, AUTHOR_LEN, stdin);
    books[*count].author[strcspn(books[*count].author, "\n")] = 0;

    printf("Enter year: ");
    scanf("%d", &books[*count].year);

    (*count)++;
    printf("Book added successfully!\n");
}

void listBooks(Book books[], int count) {
    if (count == 0) {
        printf("No books to display.\n");
        return;
    }

    printf("\n--- Book List ---\n");
    for (int i = 0; i < count; i++) {
        printf("%d. \"%s\" by %s (%d)\n",
               i + 1,
               books[i].title,
               books[i].author,
               books[i].year);
    }
}

int main() {
    Book books[MAX_BOOKS];
    int bookCount = 0;
    int choice;

    while (1) {
        printf("\nBook Tracker\n");
        printf("1. Add Book\n");
        printf("2. List Books\n");
        printf("3. Exit\n");
        printf("Choose an option: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addBook(books, &bookCount);
                break;
            case 2:
                listBooks(books, bookCount);
                break;
            case 3:
                printf("Goodbye!\n");
                return 0;
            default:
                printf("Invalid choice.\n");
        }
    }
}

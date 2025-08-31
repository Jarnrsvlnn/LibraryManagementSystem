#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include "library_functions.h"

typedef struct {
    int id;
    char title[50];
    char author[50];
    int year;

}Book;

Book * book;
int bookCount = 0;

int getMenuChoice() {
    int menuChoice;
    printf("<==========| LIBRARY MANAGEMENT SYSTEM |==========>\n1. Add Book\n2. View All Books\n3. Search Book\n4. Delete Book\n5. Save Changes\n6. Exit\nEnter your choice: ");
    scanf("%d", &menuChoice);
    while (getchar() != '\n');

    return menuChoice;
}

void handleMenuChoice(int menuChoice) {
    switch (menuChoice) {
        case 1: // add book
            addBook();
            break;
        case 2: // view all books
            break;
        case 3: // search book by title
            break;
        case 4: // delete book from collection
            break;
        case 5: // save or load book
            break;
        case 6: // exit program
            break;
    }
}

void addBook() {
    char validName[] = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ .";
    char validTitle[] = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ ',!.\"";

    bookCount++;
    book = realloc(book, bookCount * sizeof(Book));

    printf("\n<========== ADD BOOK ==========>");
    // get book title
    while (true) {
        printf("\nEnter book title: ");
        fgets(book[bookCount - 1].title, sizeof(book[bookCount - 1].title), stdin);
        book[bookCount - 1].title[strcspn(book[bookCount - 1].title, "\n")] = '\0';

        if (strlen(book[bookCount - 1].title) == 0) {
            continue;
        }
        if (strspn(book[bookCount - 1].title, validTitle) == strlen(book[bookCount - 1].title)) {
            break;
        }
        else {
            printf("Invalid book title. Please try again.\n");
        }
    }

    // get book author
    while (true) {
        printf("Enter book author: ");
        fgets(book[bookCount - 1].author, sizeof(book[bookCount - 1].author), stdin);
        book[bookCount - 1].author[strcspn(book[bookCount - 1].author, "\n")] = '\0';

        if (strlen(book[bookCount - 1].author) == 0) {
            continue;
        }
        if (strspn(book[bookCount - 1].author, validName) == strlen(book[bookCount - 1].author)) {
            break;
        }
        else {
            printf("Invalid book author. Please try again.\n");
        }
    }

    // get book year

    while (true) {
        char tempYear[20];
        char *endPtr;
        printf("Enter book publication year: ");
        if (!fgets(tempYear, sizeof(tempYear), stdin)) {
            continue; // fgets failed, retry
        }
        tempYear[strcspn(tempYear, "\n")] = '\0';

        long year = strtol(tempYear, &endPtr, 10);

        if (*endPtr != '\0') {
            printf("Invalid book year. Please try again.\n");
            continue;
        }
        if (year < 1500 || year > 2025) {
            printf("Invalid book year. Please try again.\n");
            continue;
        }

        book[bookCount - 1].year = year;
        break;

    }
    printf("\nThe book titled %s has been added to the library!\n\n", book[bookCount - 1].title);
}
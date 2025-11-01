#include "../DataTypes.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>

#define MAX_BOOKS               50
#define MAX_STR_LEN             48
#define SCANF_ASSIGNED_1        1

typedef enum {
    STATUS_AVAILABLE = 0,
    STATUS_ISSUED
} BookStatus_t;

typedef enum {
    CAT_SCIENCE = 0,
    CAT_HISTORY,
    CAT_TECHNOLOGY,
    CAT_LITERATURE,
    CAT_OTHERS,
    CAT_MAX
} BookCategory_t;

typedef struct {
    char title[MAX_STR_LEN];
    char author[MAX_STR_LEN];
    float32_t price;
    BookCategory_t category;
    BookStatus_t status;
} Book_t;

uint8_t AddBook(Book_t* library, uint8_t* bookCount);
uint8_t SearchBook(Book_t* library, uint8_t bookCount);
uint8_t ChangeBookStatus_t(Book_t* library, uint8_t bookCount);
uint8_t CountBooksCategory(Book_t* library, uint8_t bookCount, uint8_t* categoryCount);

int main() {
    Book_t library[MAX_BOOKS];
    uint8_t bookCount = 0;
    uint8_t categoryCount[CAT_MAX];
    uint8_t choice;

    while (1) {
        printf("\n==== Library Menu ====\n");
        printf("1. Add Book\n");
        printf("2. Search Book\n");
        printf("3. Issue/Return Book\n");
        printf("4. Count Books by Category\n");
        printf("5. Exit\n");
        printf("Enter Choice: ");

        while (scanf("%hhu", &choice) != SCANF_ASSIGNED_1 || choice > 5) {
            printf("Invalid Choice. Enter again: ");
            while (getchar() != '\n');
        }

        switch (choice) {
            case 1: AddBook(library, &bookCount); break;
            case 2: SearchBook(library, bookCount); break;
            case 3: ChangeBookStatus_t(library, bookCount); break;
            case 4:
                if (CountBooksCategory(library, bookCount, categoryCount) == STD_SUCCESS) {
                    printf("\nCategory Counts:\n");
                    printf("Science: %hhu\n", categoryCount[CAT_SCIENCE]);
                    printf("History: %hhu\n", categoryCount[CAT_HISTORY]);
                    printf("Tech: %hhu\n", categoryCount[CAT_TECHNOLOGY]);
                    printf("Literature: %hhu\n", categoryCount[CAT_LITERATURE]);
                    printf("Others: %hhu\n", categoryCount[CAT_OTHERS]);
                }
                break;
            case 5:
                printf("Exiting...\n");
                return 0;
        }
    }
}

uint8_t AddBook(Book_t* library, uint8_t* bookCount) {
    if (NULL == library || NULL == bookCount || (*bookCount) >= MAX_BOOKS) {
        printf("Invalid library or library full.\n");
        return STD_ERROR;
    }

    printf("\nEnter Book Title: ");
    scanf(" %[^\n]", library[*bookCount].title);

    printf("Enter Author Name: ");
    scanf(" %[^\n]", library[*bookCount].author);

    printf("Enter Price: ");
    while (scanf("%f", &library[*bookCount].price) != SCANF_ASSIGNED_1) {
        printf("Invalid Price. Enter again: ");
        while (getchar() != '\n');
    }

    printf("Select Category (0=Science,1=History,2=Tech,3=Literature,4=Others): ");
    while (scanf("%u", (uint32_t*)&library[*bookCount].category) != SCANF_ASSIGNED_1
        || library[*bookCount].category >= CAT_MAX) {
        printf("Invalid Category. Enter again: ");
        while (getchar() != '\n');
    }

    library[*bookCount].status = STATUS_AVAILABLE;
    (*bookCount)++;

    printf("Book Added Successfully!\n");
    return STD_SUCCESS;
}

uint8_t SearchBook(Book_t* library, uint8_t bookCount) {
    if (NULL == library || bookCount == 0) {
        printf("Library Empty\n");
        return STD_ERROR;
    }

    char key[MAX_STR_LEN];
    printf("Enter Title/Author to search: ");
    scanf(" %[^\n]", key);

    for (uint8_t i = 0; i < bookCount; i++) {
        if (strstr(library[i].title, key) || strstr(library[i].author, key)) {
            printf("\nBook Found:\n");
            printf("Title: %s\n", library[i].title);
            printf("Author: %s\n", library[i].author);
            printf("Price: %.2f\n", library[i].price);
            printf("Category: %d\n", library[i].category);
            printf("Status: %s\n", library[i].status == STATUS_AVAILABLE ? "Available" : "Issued");
            return STD_SUCCESS;
        }
    }

    printf("Book not found\n");
    return STD_ERROR;
}

uint8_t ChangeBookStatus_t(Book_t* library, uint8_t bookCount) {
    if (NULL == library || bookCount == 0) {
        printf("Library Empty\n");
        return STD_ERROR;
    }

    char key[MAX_STR_LEN];
    printf("Enter Book Title to change status: ");
    scanf(" %[^\n]", key);

    for (uint8_t i = 0; i < bookCount; i++) {
        if (strcmp(library[i].title, key) == 0) {
            library[i].status = (library[i].status == STATUS_AVAILABLE) ? STATUS_ISSUED : STATUS_AVAILABLE;
            printf("Status Updated Successfully!\n");
            return STD_SUCCESS;
        }
    }

    printf("Book not found\n");
    return STD_ERROR;
}

uint8_t CountBooksCategory(Book_t* library, uint8_t bookCount, uint8_t* categoryCount) {
    if (NULL == library || NULL == categoryCount || bookCount == 0) {
        return STD_ERROR;
    }

    for (uint8_t i = 0; i < CAT_MAX; i++) {
        categoryCount[i] = 0;
    }

    for (uint8_t i = 0; i < bookCount; i++) {
        categoryCount[library[i].category]++;
    }

    return STD_SUCCESS;
}
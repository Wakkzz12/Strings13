#include <stdio.h>
#include <string.h>

#define MAX_BOOKS 100
#define TITLE_LENGTH 100
#define AUTHOR_LENGTH 50

// Function prototypes
void getNumberOfBooks(int *num_books);
void getBookDetails(char titles[MAX_BOOKS][TITLE_LENGTH], char authors[MAX_BOOKS][AUTHOR_LENGTH], int num_books);
void searchBook(char titles[MAX_BOOKS][TITLE_LENGTH], char authors[MAX_BOOKS][AUTHOR_LENGTH], int num_books);

int main() {
    int num_books;
    char titles[MAX_BOOKS][TITLE_LENGTH];   
    char authors[MAX_BOOKS][AUTHOR_LENGTH]; 

    getNumberOfBooks(&num_books);
    getBookDetails(titles, authors, num_books);
    searchBook(titles, authors, num_books);

    return 0;
}


void getNumberOfBooks(int *num_books) {
    printf("Enter the number of books (max %d): ", MAX_BOOKS);
    scanf("%d", num_books);

    
    if (*num_books > MAX_BOOKS || *num_books < 1) {
        printf("Invalid number of books! Setting to %d.\n", MAX_BOOKS);
        *num_books = MAX_BOOKS;
    }
}


void getBookDetails(char titles[MAX_BOOKS][TITLE_LENGTH], char authors[MAX_BOOKS][AUTHOR_LENGTH], int num_books) {
    for (int i = 0; i < num_books; i++) {
        printf("Enter title for book %d: ", i + 1);
        scanf(" %[^\n]", titles[i]);  
        printf("Enter author for book %d: ", i + 1);
        scanf(" %[^\n]", authors[i]);  
    }
}

// Function to search for a book by title
void searchBook(char titles[MAX_BOOKS][TITLE_LENGTH], char authors[MAX_BOOKS][AUTHOR_LENGTH], int num_books) {
    char search_title[TITLE_LENGTH];
    int found = 0;

    printf("Enter the title of the book to search: ");
    scanf(" %[^\n]", search_title); 

    for (int i = 0; i < num_books; i++) {
        if (strcmp(titles[i], search_title) == 0) {
            printf("Book found: '%s' - Author: %s\n", titles[i], authors[i]);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Book not found!\n");
    }
}

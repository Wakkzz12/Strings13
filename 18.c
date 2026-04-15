#include <stdio.h>
#include <string.h>

#define MAX_CONTACTS 100
#define NAME_LENGTH 50
#define PHONE_LENGTH 15

// Function prototypes
void getNumberOfContacts(int *num_contacts);
void getContactDetails(char names[MAX_CONTACTS][NAME_LENGTH], char phone_numbers[MAX_CONTACTS][PHONE_LENGTH], int num_contacts);
void searchContact(char names[MAX_CONTACTS][NAME_LENGTH], char phone_numbers[MAX_CONTACTS][PHONE_LENGTH], int num_contacts);

int main() {
    int num_contacts;
    char names[MAX_CONTACTS][NAME_LENGTH];        // Static array for names
    char phone_numbers[MAX_CONTACTS][PHONE_LENGTH]; // Static array for phone numbers

    getNumberOfContacts(&num_contacts);
    getContactDetails(names, phone_numbers, num_contacts);
    searchContact(names, phone_numbers, num_contacts);

    return 0;
}

// Function to get the number of contacts
void getNumberOfContacts(int *num_contacts) {
    printf("Enter the number of contacts (max %d): ", MAX_CONTACTS);
    scanf("%d", num_contacts);

    // Check if the number of contacts exceeds the maximum allowed
    if (*num_contacts > MAX_CONTACTS || *num_contacts < 1) {
        printf("Invalid number of contacts! Setting to %d.\n", MAX_CONTACTS);
        *num_contacts = MAX_CONTACTS;
    }
}

// Function to get contact details (names and phone numbers)
void getContactDetails(char names[MAX_CONTACTS][NAME_LENGTH], char phone_numbers[MAX_CONTACTS][PHONE_LENGTH], int num_contacts) {
    for (int i = 0; i < num_contacts; i++) {
        printf("Enter name for contact %d: ", i + 1);
        scanf("%s", names[i]); // Read contact name
        printf("Enter phone number for contact %d: ", i + 1);
        scanf("%s", phone_numbers[i]); // Read phone number
    }
}

// Function to search for a contact by name
void searchContact(char names[MAX_CONTACTS][NAME_LENGTH], char phone_numbers[MAX_CONTACTS][PHONE_LENGTH], int num_contacts) {
    char search_name[NAME_LENGTH];
    int found = 0;

    printf("Enter the name of the contact to search: ");
    scanf("%s", search_name);

    for (int i = 0; i < num_contacts; i++) {
        if (strcmp(names[i], search_name) == 0) {
            printf("Contact found: %s - Phone Number: %s\n", names[i], phone_numbers[i]);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Contact not found!\n");
    }
}

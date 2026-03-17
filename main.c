#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_CONTACTS 100
#define FILE_NAME "contacts.dat"

struct Contact {
    char name[50];
    char phone[20];
    char email[50];
};

struct Contact phonebook[MAX_CONTACTS];
int contactCount = 0;

void loadContacts() {
    FILE *file = fopen(FILE_NAME, "rb");
    if (file != NULL) {
        fread(&contactCount, sizeof(int), 1, file);
        fread(phonebook, sizeof(struct Contact), contactCount, file);
        fclose(file);
    }
}

void saveContacts() {
    FILE *file = fopen(FILE_NAME, "wb");
    if (file != NULL) {
        fwrite(&contactCount, sizeof(int), 1, file);
        fwrite(phonebook, sizeof(struct Contact), contactCount, file);
        fclose(file);
    } else {
        printf("Error: Could not save contacts.\n");
    }
}

void addContact() {
    if (contactCount >= MAX_CONTACTS) {
        printf("Phonebook is full!\n");
        return;
    }
    
    struct Contact newContact;
    printf("\nEnter Name: ");
    scanf(" %[^\n]s", newContact.name);
    printf("Enter Phone Number: ");
    scanf(" %[^\n]s", newContact.phone);
    printf("Enter Email: ");
    scanf(" %[^\n]s", newContact.email);
    
    phonebook[contactCount] = newContact;
    contactCount++;
    
    saveContacts();
    printf("Contact added successfully!\n");
}

void viewContacts() {
    if (contactCount == 0) {
        printf("\nPhonebook is empty.\n");
        return;
    }
    
    printf("\n--- Contact List ---\n");
    for (int i = 0; i < contactCount; i++) {
        printf("%d. Name: %s | Phone: %s | Email: %s\n", i + 1, phonebook[i].name, phonebook[i].phone, phonebook[i].email);
    }
    printf("--------------------\n");
}

void searchContact() {
    if (contactCount == 0) {
        printf("\nPhonebook is empty.\n");
        return;
    }
    
    char searchName[50];
    printf("\nEnter Name to search: ");
    scanf(" %[^\n]s", searchName);
    
    int found = 0;
    for (int i = 0; i < contactCount; i++) {
        if (strstr(phonebook[i].name, searchName) != NULL) {
            printf("\nFound: Name: %s | Phone: %s | Email: %s\n", phonebook[i].name, phonebook[i].phone, phonebook[i].email);
            found = 1;
        }
    }
    
    if (!found) {
        printf("Contact not found.\n");
    }
}

void deleteContact() {
     if (contactCount == 0) {
        printf("\nPhonebook is empty.\n");
        return;
    }
    
    char deleteName[50];
    printf("\nEnter Name to delete: ");
    scanf(" %[^\n]s", deleteName);
    
    int index = -1;
    for (int i = 0; i < contactCount; i++) {
        if (strcmp(phonebook[i].name, deleteName) == 0) {
            index = i;
            break;
        }
    }
    
    if (index != -1) {
        for (int i = index; i < contactCount - 1; i++) {
            phonebook[i] = phonebook[i + 1];
        }
        contactCount--;
        saveContacts();
        printf("Contact deleted successfully.\n");
    } else {
        printf("Contact not found.\n");
    }
}

int main() {
    loadContacts();
    int choice;
    
    do {
        printf("\n=== Contact Management System ===\n");
        printf("1. Add Contact\n");
        printf("2. View All Contacts\n");
        printf("3. Search Contact\n");
        printf("4. Delete Contact\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        
        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Exiting...\n");
            while ((getchar()) != '\n'); // clear input buffer
            continue;
        }
        
        switch (choice) {
            case 1:
                addContact();
                break;
            case 2:
                viewContacts();
                break;
            case 3:
                searchContact();
                break;
            case 4:
                deleteContact();
                break;
            case 5:
                printf("Exiting... Goodbye!\n");
                break;
            default:
                printf("Invalid choice. Please try again.\n");
        }
    } while (choice != 5);
    
    return 0;
}

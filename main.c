/*
Description :
Name            : Mallikarjuna Yerragudla
Roll No         : 26012_024
Start date      : 09/07/2026
End date        : 29/07/2026
Sample input    : 
========== Address Book Menu ==========
1. Create Contact
2. Search Contact
3. Edit Contact
4. Delete Contact
5. List All Contacts
6. Exit
=======================================
Enter your choice  : 1

Sample output : 
Enter your choice  : 1

Enter Name         : Mallikarjuna

Enter Phone Number : 8297971717

Enter Email        : malli@gmail.com

======CONTACT ADDED SUCCESSFULLY======
*/
#include <stdio.h>
#include "contact.h"

int main() {
    int choice;
    AddressBook addressBook;
    initialize(&addressBook); // Initialize the address book

    do {
        printf("\n==========Address Book Menu==========\n");
        printf("1. Create contact\n");
        printf("2. Search contact\n");
        printf("3. Edit contact\n");
        printf("4. Delete contact\n");
        printf("5. List all contacts\n");
        printf("6. Exit\n=============================");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);
        
        switch (choice) {
            case 1:
                createContact(&);
                break;
            case 2:
                searchContact(&);
                break;
            case 3:
                editContact(&);
                break;
            case 4:
                deleteContact(&);
                break;
        
            case 6:
                printf("Saving and Exiting....\n");
                saveContactsToFile(&addressBook);
                break;
            default:
                printf("Invalid choice. Please try again.\n");
        }
    } while (choice != 6);
    
       return 0;
}

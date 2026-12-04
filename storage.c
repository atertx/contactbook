
#include <string.h> 
#include "storage.h" 
  
// Create the one shared list here, exactly once. 
Contact contacts[MAX_CONTACTS]; 
int contact_count = 0; 
  
int add_contact(char name[], char phone[]) { 
    // TODO (Person A): add the contact to the next free spot in the list. 
    // If the list is already full (contact_count has reached MAX_CONTACTS), 
    // return 0. Otherwise copy name and phone in, add 1 to contact_count, 
    // and return 1. 
    // Hint: strcpy(contacts[contact_count].name, name); 

    if(contact_count >= MAX_CONTACTS)
        return 0;
    strcpy(contacts[contact_count.name, name);
    strcpy(contacts[contact_count].phone, phone);
    contact_count++;
    return 1;
} 

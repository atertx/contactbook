#include <stdio.h>
#include "display.h"

 
void list_contacts() { 
    // TODO (Person B): if contact_count is 0, print "No contacts." and stop. 
    // Otherwise loop from 0 to contact_count and print each contact on its own 
    // line, numbered starting at 1, like:   1. Alice  8175551234 
    // Hint: printf("%d. %s  %s\n", i + 1, contacts[i].name, contacts[i].phone); 
    if(contact_count ==0) {
        printf("No contacts.\n");
        return;
    }
    for(int i = 0; i < contact_count; i++)
        printf("%d. %s %s\n", i + 1, contacts[i].name, contacts[i].phone);
} 

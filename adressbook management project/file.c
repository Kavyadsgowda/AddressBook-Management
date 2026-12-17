#include<stdio.h>
#include "contact.h"
#include<string.h>

void load_contact(AdressBook *adressBook)
{
    FILE *ptr = fopen("contact.csv", "r");

    if(ptr == NULL)
    {
        perror("ERROR");
        return;
    }

    fscanf(ptr, "#%d\n", &adressBook->contactcount);

    for(int i = 0; i < adressBook->contactcount; i++)
    {
        fscanf(ptr, "%19[^,], %10[^,], %46[^\n]\n",
               adressBook->Contacts[i].name,
               adressBook->Contacts[i].phone,
               adressBook->Contacts[i].mail);
    }

    fclose(ptr);
}


void saveContact(AdressBook *adressBook)
{
    FILE *fptr= fopen("contact.csv","w");
    if(fptr == NULL)
    {
        perror("ERROR ");
        return;
    }
    fprintf(fptr,"#%d\n",adressBook->contactcount);
    for(int i=0;i<adressBook->contactcount;i++)
    {
        fprintf(fptr,"%s, %s, %s\n",adressBook->Contacts[i].name,adressBook->Contacts[i].phone,adressBook->Contacts[i].mail);
    }
    fclose(fptr);
    printf("contacts saved sucessfully\n");
}
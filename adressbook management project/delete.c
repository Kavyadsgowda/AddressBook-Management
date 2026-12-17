#include<stdio.h>
#include "contact.h"
#include<string.h>
void deletecontact(AdressBook *adressBook)
{
    int choice;
    int res;
    printf("\n======search contact========\n");
    printf("1.search by name\n");
    printf("2.search by phone\n");
    printf("3.search by mail\n");
    printf("enter your choice:");
    scanf("%d",&choice);

    switch(choice)
    {
        case 1:
               res=search_by_name(adressBook);
               break;
        case 2:
                char str[15];
                printf("Enter phone number: ");
                scanf(" %[^\n]",str);
               res=search_by_phone(adressBook,str);
               break;
        case 3:
                char str_email[30];
                printf("Enter phone number: ");
                scanf(" %[^\n]",str_email);
               res=search_by_mail(adressBook,str_email);
               break;
        default:
            printf("Invalid input\n");
            return;
    }
    if(res == -1)
    {
        printf("Contact not found\n");
        return;
    }

    for(int i=res;i<adressBook->contactcount-1;i++)
    {
        adressBook->Contacts[i] = adressBook->Contacts[i+1];
    }
    adressBook->contactcount--;

    printf("\ndeleted successfully\n");
    return;
    
}
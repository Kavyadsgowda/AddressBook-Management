#include<stdio.h>
#include "contact.h"
#include<string.h>

void listcontact(AdressBook *adressBook)
{
    Contact temp;
    for(int i=0;i<adressBook->contactcount-1;i++)
    {
        for(int j=0;j<adressBook->contactcount-1-i;j++)
        {
            if(strcasecmp(adressBook->Contacts[j].name,adressBook->Contacts[j+1].name)>0)
            {
                temp = adressBook->Contacts[j];
                adressBook->Contacts[j] = adressBook->Contacts[j+1];
                adressBook->Contacts[j+1] = temp;
            }
        }
    }
    if(adressBook->contactcount == 0)
    {
      printf("no contact found\n");
      return;
     }
     for(int i=0;i<adressBook->contactcount;i++)
     {
       printf("%d | %s | %s| %s\n",i+1,adressBook->Contacts[i].name,adressBook->Contacts[i].phone,adressBook->Contacts[i].mail);
     }

}
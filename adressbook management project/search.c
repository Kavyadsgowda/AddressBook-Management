#include<stdio.h>
#include "contact.h"
#include<string.h>
int search_by_name(AdressBook *adressBook)
{
    char str[20];
    int count=0,ind=-1;
    printf("Enter name: ");
    scanf(" %[^\n]", str);

    for(int i=0;i<adressBook->contactcount;i++)
    {
        if(strcasestr(str,adressBook->Contacts[i].name) ==0)
        {
            printf("%d %s %s %s\n",i+1,adressBook->Contacts[i].name,adressBook->Contacts[i].phone,adressBook->Contacts[i].mail);
            ind = i;
            count++;
        }
    }
    if(count == 0)
      return -1;
    if(count == 1)
      return ind;
    if(count > 1)
    {
      char str[15];
        printf("Enter phone number: ");
        scanf(" %[^\n]",str);
        return search_by_phone(adressBook,str);}
}
int search_by_phone(AdressBook *adressBook,char *str)
{
    // char str[11];
    // printf("Enter phone number: ");
    // scanf(" %[^\n]",str);

    for(int i=0;i<adressBook->contactcount;i++)
    {
        if(strcmp(adressBook->Contacts[i].phone,str) == 0)
          return i;
    }
    return -1;
}
int search_by_mail(AdressBook *adressBook,char *str)
{
    // char str[20];
    // printf("Enter email: ");
    // scanf(" %[^\n]",str);

    for(int i=0;i<adressBook->contactcount;i++)
    {
        if(strcmp(adressBook->Contacts[i].mail,str)==0)
         return i;
    }
    return -1;
}
void searchcontact(AdressBook *adressBook)
{
   int choice;
   
   printf("\n======Search contact========\n");
   printf("1.search by name\n");
   printf("2.search by phone\n");
   printf("3.search by mail\n");
   printf("Enter choice: ");
   scanf("%d",&choice);

   switch(choice)
   {
    case 1:
        search_by_name(adressBook);
        break;

    case 2:
        char str[15];
        printf("Enter phone number: ");
        scanf(" %[^\n]",str);
        search_by_phone(adressBook,str);
        break;

    case 3:
            char str_email[30];
            printf("Enter phone number: ");
            scanf(" %[^\n]",str_email);
         search_by_mail(adressBook,str_email);
         break;

    default:
          printf("Invalid Input\n");
          return;
   }
}
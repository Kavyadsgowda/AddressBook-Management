#include<stdio.h>
#include "contact.h"
#include<string.h>
void edit_name(AdressBook *adressBook,int res)
{
    int valid;
    char name[20];
    while(1)
       {
         printf("enter your name: ");
         scanf(" %[^\n]",name);

         valid = validate_name(name);
         if(valid == 1)
           break;
        }
    strcpy(adressBook->Contacts[res].name,name);
}
void edit_phone(AdressBook *adressBook,int res)
{
    int valid;
    char phone[11];
    while(1)
       {
         printf("enter your phone: ");
         scanf(" %[^\n]",phone);

         valid = validate_Phone(phone);
         if(valid == 1)
           break;
        }
    strcpy(adressBook->Contacts[res].phone,phone);
}
void edit_mail(AdressBook *adressBook,int res)
{
    int valid;
    char mail[50];
    while(1)
       {
         printf("enter your mail: ");
         scanf(" %[^\n]",mail);

         valid = validate_email(mail);
         if(valid == 1)
           break;
        }
    strcpy(adressBook->Contacts[res].mail,mail);
}
void editcontact(AdressBook *adressBook)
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
    do{
    printf("0.back\n");
    printf("1.name\n");
    printf("2.phone\n");
    printf("3.mail\n");
    printf("enter your choice:");
    scanf("%d",&choice);

    
    switch(choice)
    {
        case 0:
                break;
        
        case 1:
               edit_name(adressBook,res);
               break;
        case 2:
               edit_phone(adressBook,res);
               break;
        case 3:
               edit_mail(adressBook,res);
               break;
        default:
            printf("Invalid input\n");
    }}
    while(choice !=0);
    return;

}
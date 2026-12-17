#include<stdio.h>
#include"contact.h"
#include<stdio_ext.h>
int main()
{
    AdressBook adressBook;
    adressBook.contactcount = 0;
    load_contact(&adressBook);

    int choice;
    do
    {
        printf("==========Addressbook  menu ==============\n ");
        printf("1.create contact\n");
        printf(" 2.list contact\n");
        printf(" 3.search contact\n");
        printf(" 4.edit contact\n");
        printf(" 5.delete contact\n");
        printf(" 6.save and exit\n");
        printf(" enter your choice:");
        scanf("%d",&choice);
        __fpurge(stdin);

        switch(choice)
        {
            case 1:
                  createcontact(&adressBook);
                  break;
            case 2:
                  listcontact(&adressBook);
                  break;
            case 3:
                  searchcontact(&adressBook);
                  break;
            case 4:
                  editcontact(&adressBook);
                  break;
            case 5:
                  deletecontact(&adressBook);
                  break;
            case 6:
                  saveContact(&adressBook);
                  break;
        }
    }while(choice !=6);
    return 0;
}
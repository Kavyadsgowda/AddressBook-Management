#include<stdio.h>
#include "contact.h"
#include<string.h>



int validate_name(char *name)
{
    if(*name == '.')
       return 0;

    while(*name)
    {
        if(!((*name >= 'a' && *name <= 'z') || (*name >= 'A' && *name <= 'Z')||(*name == ' ')||(*name =='.')))
             return 0;

        name++;
    }
    return 1;
}
int validate_Phone(char *phone)
{
    if(strlen(phone) != 10)
        return 0;

    while(*phone)
    {

        if(*phone < '0' || *phone > '9')
             return 0;
        
        phone++;  
    }

    return 1;
}
int validate_email(char *str)
{

    char at=0;
    if(*str =='.' || *str =='@')
    {
        return 0;
    }
    char temp[]=".com";
    char *temp1=temp;
    while(*str){

        if(*str =='.'){
            while(*str){
                if(!(*str==*temp1)){
                    return 0;
                }
                str++;
                temp1++;
            }
            str--;
        }
        else if(*str =='@'){
            at++;
            str++;
            if(*str =='.'){
                return 0;
            }
            if(at >=2){
                return 0;
            }
            str--;
        }
        str++;
    }
    
    return 1;

}

void createcontact(AdressBook *adressBook)
{
       char name[20];
       int valid;
       int uni;

       while(1)
       {
         printf("enter your name: ");
         scanf(" %[^\n]",name);

         valid = validate_name(name);
         if(valid == 1)
           break;
        }

       char phone[11];
       while(1)
       {
          printf("enter your mobile: ");
          scanf(" %[^\n]",phone);

          valid = validate_Phone(phone);
          uni =search_by_phone(adressBook,phone);
          if(valid == 1 && uni == -1)
           break;
        }
       
       char mail[50];
       while(1)
       {
         printf("enter your email: ");
         scanf(" %[^\n]",mail);

          valid = validate_email(mail);
          uni = search_by_mail(adressBook,mail);
          if(valid == 1 && uni == -1)
            break;
        }

       strcpy(adressBook->Contacts[adressBook->contactcount].name,name);
       strcpy(adressBook->Contacts[adressBook->contactcount].phone,phone);
       strcpy(adressBook->Contacts[adressBook->contactcount].mail,mail);
       adressBook->contactcount++;

       printf("contact added successfully\n");
       
}

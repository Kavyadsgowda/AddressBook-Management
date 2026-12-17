#ifndef CONTACT_H
#define CONTACT_H

typedef struct {
    char name[50];
    char phone[20];
    char mail[50];
} Contact;

typedef struct {
    Contact Contacts[100];
    int contactcount;
} AdressBook;

int search_by_phone(AdressBook *adressBook,char *);
int search_by_name(AdressBook *adressBook);

int validate_name(char *name);
int validate_Phone(char *phone);
int validate_email(char *mail);
void createcontact(AdressBook *adressBook);
void listcontact(AdressBook *adressBook);
int search_by_name(AdressBook *adressBook);

int search_by_mail(AdressBook *adressBook,char *);
void searchcontact(AdressBook *adressBook);
void edit_name(AdressBook *adressBook,int res);
void edit_phone(AdressBook *adressBook,int res);
void edit_mail(AdressBook *adressBook,int res);
void editcontact(AdressBook *adressBook);
void deletecontact(AdressBook *adressBook);
void saveContact(AdressBook *adressBook);
void load_contact(AdressBook *adressBook);


#endif

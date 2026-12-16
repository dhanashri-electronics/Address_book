/*
    C Project
    Address Book

    NAME: DHANASHRI TUKARAM SALUNKHE

    Implementation C File
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include "abk.h"

void add_contact(abk_t *address_book)
{
    if(address_book->count >= address_book->size)
    {
        printf("Address Book is Full!\n");
        return;
    }

    contact_detail_t *contact = &address_book->list[address_book->count];

    printf("\nEnter Name : ");
scanf(" %31[^\n]", contact->name);

do
{
    printf("Enter Phone Number : ");
    scanf("%31s", contact->phone_numbers[0]);

    if(!is_valid_phone(contact->phone_numbers[0]))
    {
        printf("Invalid Phone Number! Please enter exactly 10 digits.\n");
    }

} while(!is_valid_phone(contact->phone_numbers[0]));

/* ---------- ADD THESE LINES ---------- */

int i;

for(i = 0; i < address_book->count; i++)
{
    if(strcmp(contact->phone_numbers[0],
              address_book->list[i].phone_numbers[0]) == 0)
    {
        printf("Phone Number Already Exists!\n");
        return;
    }
}

    do
{
    printf("Enter Email : ");
    scanf("%31s", contact->email_addresses[0]);

    if(!is_valid_email(contact->email_addresses[0]))
    {
        printf("Invalid Email Address!\n");
    }

} while(!is_valid_email(contact->email_addresses[0]));
for(i = 0; i < address_book->count; i++)
{
    if(strcmp(contact->email_addresses[0],
              address_book->list[i].email_addresses[0]) == 0)
    {
        printf("Email Already Exists!\n");
        return;
    }
}
    address_book->count++;

    printf("\nContact Added Successfully!\n");
}
void display_contacts(abk_t *address_book)
{
    int i;

    if(address_book->count == 0)
    {
        printf("\nNo Contacts Available!\n");
        return;
    }

    printf("\n========== CONTACT LIST ==========\n");

    for(i = 0; i < address_book->count; i++)
    {
        printf("\nContact %d\n", i + 1);
        printf("Name  : %s\n", address_book->list[i].name);
        printf("Phone : %s\n", address_book->list[i].phone_numbers[0]);
        printf("Email : %s\n", address_book->list[i].email_addresses[0]);
    }
}
void search_contact(abk_t *address_book)
{
    char name[NAME_SIZE];
    int i;

    printf("\nEnter Name to Search : ");
    scanf(" %31[^\n]", name);

    for(i = 0; i < address_book->count; i++)
    {
        if(strcmp(address_book->list[i].name, name) == 0)
        {
            printf("\nContact Found\n");
            printf("Name  : %s\n", address_book->list[i].name);
            printf("Phone : %s\n", address_book->list[i].phone_numbers[0]);
            printf("Email : %s\n", address_book->list[i].email_addresses[0]);
            return;
        }
    }

    printf("\nContact Not Found!\n");
}
void edit_contact(abk_t *address_book)
{
    char name[NAME_SIZE];
    int i;

    printf("\nEnter Name to Edit : ");
    scanf(" %31[^\n]", name);

    for(i = 0; i < address_book->count; i++)
    {
        if(strcmp(address_book->list[i].name, name) == 0)
        {
            do
            {
                printf("Enter New Phone Number : ");
                scanf("%31s", address_book->list[i].phone_numbers[0]);

                if(!is_valid_phone(address_book->list[i].phone_numbers[0]))
                {
                    printf("Invalid Phone Number! Please enter exactly 10 digits.\n");
                }

            } while(!is_valid_phone(address_book->list[i].phone_numbers[0]));

            do
{
    printf("Enter New Email : ");
    scanf("%31s", address_book->list[i].email_addresses[0]);

    if(!is_valid_email(address_book->list[i].email_addresses[0]))
    {
        printf("Invalid Email Address!\n");
    }

} while(!is_valid_email(address_book->list[i].email_addresses[0]));

            printf("\nContact Updated Successfully!\n");
            return;
        }
    }

    printf("\nContact Not Found!\n");
}
void delete_contact(abk_t *address_book)
{
    char name[NAME_SIZE];
    int i, j;

    printf("\nEnter Name to Delete : ");
    scanf(" %31[^\n]", name);

    for(i = 0; i < address_book->count; i++)
    {
        if(strcmp(address_book->list[i].name, name) == 0)
        {
            for(j = i; j < address_book->count - 1; j++)
            {
                address_book->list[j] = address_book->list[j + 1];
            }

            address_book->count--;

            printf("\nContact Deleted Successfully!\n");
            return;
        }
    }

    printf("\nContact Not Found!\n");
}
int is_valid_phone(char phone[])
{
    int i;

    if(strlen(phone) != 10)
    {
        return 0;
    }
	

    for(i = 0; phone[i] != '\0'; i++)
    {
        if(!isdigit(phone[i]))
        {
            return 0;
        }
    }

    return 1;
}
int is_valid_email(char email[])
{
    if(strchr(email, '@') != NULL && strchr(email, '.') != NULL)
    {
        return 1;
    }

    return 0;
}
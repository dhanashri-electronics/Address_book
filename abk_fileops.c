/*
	C Project
	Address Book

    NAME :DHANASHRI TUKARAM SALUNKHE

	File Operatios.

*/


#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "abk.h"


#define MAX_BUF 32
void save_contacts(abk_t *address_book)
{

FILE *fp;
    int i;

    fp = fopen(DEFAULT_FILE, "w");

    if(fp == NULL)
    {
        printf("Unable to Open File!\n");
        return;
    }

    for(i = 0; i < address_book->count; i++)
    {
	
        fprintf(fp,"%s,%s,%s\n",
                address_book->list[i].name,
                address_book->list[i].phone_numbers[0],
                address_book->list[i].email_addresses[0]);
    }

    fclose(fp);

    printf("\nContacts Saved Successfully!\n");
}
void load_contacts(abk_t *address_book)
{
    FILE *fp;
    contact_detail_t contact;

    fp = fopen(DEFAULT_FILE, "r");

    if(fp == NULL)
    {
        return;
    }

    while(fscanf(fp, "%31[^,],%31[^,],%31[^\n]\n",
                 contact.name,
                 contact.phone_numbers[0],
                 contact.email_addresses[0]) == 3)
    {
        address_book->list[address_book->count] = contact;
        address_book->count++;
    }

    fclose(fp);
}


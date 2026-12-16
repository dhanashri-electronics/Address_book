#include <stdio.h>
#include <stdlib.h>
#include "abk.h"

int main()
{
	abk_t address_book;

address_book.size = INITIAL_SIZE;
address_book.count = 0;

address_book.list = (contact_detail_t *)malloc(sizeof(contact_detail_t) * INITIAL_SIZE);

if(address_book.list == NULL)
{
    printf("Memory Allocation Failed\n");
    return 1;
}
load_contacts(&address_book);
    int choice;

    do
    {
        printf("\n=================================\n");
        printf("         ADDRESS BOOK\n");
        printf("=================================\n");

        printf("1. Add Contact\n");
        printf("2. Search Contact\n");
        printf("3. Edit Contact\n");
        printf("4. Delete Contact\n");
        printf("5. Display Contacts\n");
        printf("6. Save & Exit\n");

        printf("\nEnter your choice : ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:
                add_contact(&address_book);
                break;

            case 2:
                 search_contact(&address_book);
				 break;

            case 3:
                 edit_contact(&address_book);
                 break;

            case 4:
                 delete_contact(&address_book);
                 break;

            case 5:
                 display_contacts(&address_book);
                 break;

            case 6:
                 save_contacts(&address_book);
                 printf("Thank You\n");
                 break;

            default:
                printf("Invalid Choice\n");
        }

    }while(choice!=6);
	free(address_book.list);

    return 0;
}
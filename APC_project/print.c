#include "dll.h"

void print_result(Dlist *head)
{
    while(head)
    {
        if(head->data==-1)
        {
            printf(".");
        }
        else
        {
            printf("%d",head->data);
        }
        head=head->next;
    }
    printf("\n");
}
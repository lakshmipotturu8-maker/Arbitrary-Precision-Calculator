#include "dll.h"

void remove_zeros(Dlist **head)
{
    while(*head && (*head)->data==0 && (*head)->next && (*head)->next->data!=-1)
    {
        Dlist *temp=*head;

        *head=(*head)->next;

        (*head)->prev=NULL;

        free(temp);
    }
}


void store_number(Dlist **head,Dlist **tail,char *str)
{
    int i=0;

    while(str[i])
    {
        if(str[i]=='+' || str[i]=='-')
        {
            i++;
            continue;
        }
        if(str[i] =='.')
        {
            insert_last(head,tail,-1);/* decimal marker */
            i++;
            continue; 
        }

        insert_last(head,tail,str[i]-'0');
        i++;
    }
}
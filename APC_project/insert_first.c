#include "dll.h"
int insert_first(Dlist **head,Dlist **tail,int data)
{
    Dlist *new=malloc(sizeof(Dlist));
    if(new==NULL)
    {
        return 0;
    }
    new->data=data;
    new->prev=NULL;
    new->next=*head;
    if(*head)
    {
        (*head)->prev=new;
    }
    else
    {
        *tail=new;
    }
    *head=new;
    
    return 1;
}
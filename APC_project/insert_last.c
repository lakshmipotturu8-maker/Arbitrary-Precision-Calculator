#include "dll.h"
int insert_last(Dlist **head,Dlist **tail,int data)
{
    Dlist *new=malloc(sizeof(Dlist));
    if(new==NULL)
    {
        return 0;
    }
    new->data=data;
    new->prev=*tail;
    new->next=NULL;
    
    if(*head==NULL)
    {
        *head=new;
        *tail=new;
        return 1;
    }
    (*tail)->next=new;
    *tail=new;

    return 1;
} 
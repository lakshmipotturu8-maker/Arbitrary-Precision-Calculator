#include "dll.h"

int modulus(Dlist *head1,Dlist *tail1,Dlist *head2,Dlist *tail2,Dlist **r_head,Dlist **r_tail)
{
    /* check divide by zero */

    if(head1==NULL)
    {
        return 0;
    }
    if((head2==NULL)||(head2->data==0 && head2->next==NULL))
    {
        return 0;
    }

    *r_head=NULL;
    *r_tail=NULL;

    /* temp= num1 */

    Dlist *temp_h=NULL;
    Dlist *temp_t=NULL;

    Dlist *curr=head1;

    while(curr)
    {
        insert_last(&temp_h,&temp_t,curr->data);
        curr=curr->next;
    }
    remove_zeros(&temp_h);

    /* repeated subtraction */

    while(temp_h && compare(temp_h,head2)>=0)
    {
        Dlist *new_h=NULL;
        Dlist *new_t=NULL;

        sub_core(temp_h,temp_t,head2,tail2,&new_h,&new_t);

        /* free old temp */

        while(temp_h)
        {
            Dlist *del=temp_h;
            temp_h=temp_h->next;
            free(del);
        }

        temp_h=new_h;
        temp_t=new_t;

        remove_zeros(&temp_h);

        if(temp_t)
        {
            while(temp_t->next)
            {
                temp_t=temp_t->next;
            }
        }
    }

    *r_head=temp_h;
    *r_tail=temp_t;

    return 1;
}
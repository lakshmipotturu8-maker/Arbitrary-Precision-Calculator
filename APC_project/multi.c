#include "dll.h"
int multiply(Dlist *head1,Dlist *tail1,Dlist *head2,Dlist *tail2,Dlist **r_head,Dlist **r_tail)
{
    if(head1==NULL || head2==NULL)
    {
        return 0;
    }

    *r_head=NULL;
    *r_tail=NULL;

    if((head1->data==0 && head1->next==NULL )||(head2->data==0 && head2->next==NULL))
    {
        insert_last(r_head,r_tail,0);
        return 1;
    }

    Dlist *t2_ptr=tail2;
    int zeros=0;

    while(t2_ptr)
    {
        /* skip decimal points */
        if(t2_ptr->data==-1)
        {
            t2_ptr=t2_ptr->prev;
            continue;
        }

        int carry=0;

        Dlist *temp_h=NULL,*temp_t=NULL;

        for(int i=0 ; i<zeros ; i++)
        {
            insert_last(&temp_h,&temp_t,0);
        }

        Dlist *t1_ptr=tail1;

        while(t1_ptr)
        {
            /*skip decimal point */
            if(t1_ptr->data==-1)
            {
                t1_ptr=t1_ptr->prev;
                continue;
            }

            int prod=t1_ptr->data * (t2_ptr->data)+carry;

            insert_first(&temp_h, &temp_t,prod % 10);

            carry= prod / 10;

            t1_ptr=t1_ptr->prev;
        }
        if(carry)
        {
            insert_first(&temp_h,&temp_t,carry);
        }
        if(*r_head==NULL)
        {
            *r_head=temp_h;
            *r_tail=temp_t;
        }
        else
        {
            Dlist *new_h=NULL;
            Dlist *new_t=NULL;
            add_core(*r_head,*r_tail,temp_h,temp_t,&new_h,&new_t);
            
            *r_head=new_h;
            *r_tail=new_t;
        }

        t2_ptr=t2_ptr->prev;

        zeros++;
    }
    return 1;
}
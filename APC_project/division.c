#include<stdio.h>
#include "dll.h"
int division(Dlist *head1,Dlist *tail1,Dlist *head2,Dlist *tail2,Dlist **r_head,Dlist **r_tail)
{
    if(head1==NULL)
    {
        return 0;
    }

    if(head2==NULL ||(head2->data ==0 && head2->next==NULL))
    {
        return 0;
    }

    *r_head=NULL;
    *r_tail=NULL;

    /* special case: 0 or anything */
    if(head1->data==0 && head1->next==NULL)
    {
        insert_last(r_head,r_tail,0);
        return 1;
    }

   /* copy divident */

   Dlist *temp_h=NULL, *temp_t=NULL;

   for(Dlist *curr=head1;curr;curr=curr->next)
   {
        insert_last(&temp_h, &temp_t,curr->data);
   }

    remove_zeros(&temp_h);

    int count=0;

    /* integer division */

    while(temp_h && compare(temp_h,head2)>=0)
    {
        Dlist *new_h=NULL;
        Dlist *new_t=NULL;

        if(!sub_core(temp_h,temp_t,head2,tail2,&new_h,&new_t))
        {
            return 0;
        }

        temp_h=new_h;
        temp_t=new_t;

        remove_zeros(&temp_h);

        count++;
    }
    /* store integer part */

    if(count==0)
    {
        insert_last(r_head, r_tail, 0);
    }
    else
    {
        char buf[20];
        sprintf(buf, "%d", count);

        for(int i=0; buf[i] ;i++)
        {
            insert_last(r_head, r_tail, buf[i] - '0');
        }
    }

    /* if remainder exists decimal */
   if(temp_h && !(temp_h->data==0 && temp_h->next==NULL))
   {
        /* insert '.' indicator (-1) used as marker */
    
        insert_last(r_head,r_tail,-1);   //decimal marker

        for(int i=0;i<2;i++)           //precision =2
        {
            /* multiply remainder by 10 */

            insert_last(&temp_h,&temp_t,0);  //multiply by 10

            remove_zeros(&temp_h);

        int c=0;

        while(temp_h && compare(temp_h,head2)>=0)
        {
            Dlist *new_h=NULL,*new_t=NULL;

            if(!sub_core(temp_h,temp_t,head2,tail2,&new_h,&new_t))
            {
                return 0;
            }

            /* free old list */

            while(temp_h)
            {
                Dlist *del=temp_h;
                temp_h=temp_h->next;
                free(del);
            }
            temp_h=new_h;
            temp_t=new_t;

            remove_zeros(&temp_h);

            /* update tail */

            temp_t=temp_h;

            if(temp_t)
            {
                while(temp_t->next)
                {
                    temp_t=temp_t->next;
                }
            }
            c++;
        }

        insert_last(r_head,r_tail,c);
    }
   }
   return 1;
}
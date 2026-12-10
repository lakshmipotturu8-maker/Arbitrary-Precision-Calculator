#include "dll.h"

int compare(Dlist *head1,Dlist *head2)
{
    while(head1 && head1->data==0)
    {
        head1=head1->next;
    }
    while(head2 && head2->data==0)
    {
        head2=head2->next;
    }
    int len1=0,len2=0;

    Dlist *temp;

    /* count integer digits */

    temp=head1;

    while(temp && temp->data!=-1)
    {
        len1++;
        temp=temp->next;
    }

    temp=head2;

    while(temp && temp->data!=-1)
    {
        len2++;
        temp=temp->next;
    }


    /* Compare integer lengths */
    if(len1>len2)
    {
        return 1;
    }
    if(len1<len2)
    {
        return -1;
    }

    /* compare integer digit by digit */

    while(head1 && head2)
    {
        if(head1->data==-1 || head2->data==-1)
        {
            break;
        }
        if(head1->data > head2->data)
        {
            return 1;
        }

        if(head1->data<head2->data)
        {
            return -1;
        }

        head1=head1->next;
        head2=head2->next;
    }

    /* skip decimal part */

    if(head1 && head1->data==-1)
    {
        head1=head1->next;
    }

    if(head2 && head2->data==-1)
    {
        head2=head2->next;
    }

    /* compare fractional part */

    while(head1 || head2)
    {
        int d1=0;
        int d2=0;

        if(head1)
        {
            d1=head1->data;
            head1=head1->next;
        }
        if(head2)
        {
            d2=head2->data;
            head2=head2->next;
        }
        if(d1>d2)
        {
            return 1;
        }
        if(d1<d2)
        {
            return -1;
        }
    }

    return 0;
}
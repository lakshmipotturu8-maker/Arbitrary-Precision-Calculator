#include "dll.h"
int add_core(Dlist *head1,Dlist *tail1,Dlist *head2,Dlist *tail2,Dlist **r_head,Dlist **r_tail)
{

    *r_head=NULL;
    *r_tail=NULL;
    
    Dlist *temp1=tail1;
    Dlist *temp2=tail2;

    int carry=0;

    while(temp1!=NULL || temp2!=NULL || carry)
    {
        /* handles decimal part */
        if(temp1 && temp1->data==-1)
        {
            insert_first(r_head,r_tail,-1);

            temp1=temp1->prev;

            if(temp2 && temp2->data==-1)
            {
                temp2=temp2->prev;
            }

            continue;
        }
        int sum=carry;

        if(temp1)
        {
            sum+=temp1->data;
            temp1=temp1->prev;
        }
        if(temp2)
        {
            sum+=temp2->data;
            temp2=temp2->prev;
        }

        insert_first(r_head,r_tail,sum%10);
        carry=sum/10;
    }
    return 1;
}
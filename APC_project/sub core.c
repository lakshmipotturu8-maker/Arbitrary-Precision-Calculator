#include "dll.h"
int sub_core(Dlist *head1,Dlist *tail1,Dlist *head2,Dlist *tail2,Dlist **r_head,Dlist **r_tail)
{

    *r_head=NULL;
    *r_tail=NULL;

    /* if num1< num2 */

    if(compare(head1,head2)<0)
    {
        insert_first(r_head,r_tail,0);
        return 1;
    }
    
    Dlist *temp1=tail1;
    Dlist *temp2=tail2;

    int borrow=0;

    while(temp1)
    {
        /* handles decimal part */

        if(temp1->data==-1)
        {
            insert_first(r_head,r_tail,-1);

            temp1=temp1->prev;

            if(temp2 && temp2->data==-1)
            {
                temp2=temp2->prev;
            }
            continue;
        }

        int diff=temp1->data-borrow;
        
        if(temp2)
        {
            diff-=temp2->data;
            temp2=temp2->prev;
        }
        if(diff<0)
        {
            diff+=10;
            borrow=1;
        }
        else
        {
            borrow=0;
        }

        insert_first(r_head,r_tail,diff);
        temp1=temp1->prev;
    }
    return 1;
}
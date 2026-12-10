#ifndef DLL_H
#define DLL_H

#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>


/* macros */
#define SUCCESS 0
#define FAILURE -1
/* structure for double linked list node */
typedef struct node
{
    int data;
    struct node *prev;
    struct node *next;
}Dlist;

/* Insert Functions */

int insert_first(Dlist **head,Dlist **tail,int data);
int insert_last(Dlist **head,Dlist **tail,int data);

/* Utility Functions */

void store_number(Dlist **head,Dlist **tail,char *num);
void remove_zeros(Dlist **head);
int compare(Dlist *head1,Dlist *head2);

/* Arthematic Functions */

int add_core(Dlist *head1,Dlist *tail1,Dlist *head2,Dlist *tail2,Dlist **r_head,Dlist **r_tail);
int sub_core(Dlist *head1,Dlist *tail1,Dlist *head2,Dlist *tail2,Dlist **r_head,Dlist **r_tail);
int multiply(Dlist *head1,Dlist *tail1,Dlist *head2,Dlist *tail2,Dlist **r_head,Dlist **r_tail);
int division(Dlist *head1,Dlist *tail1,Dlist *head2,Dlist *tail2,Dlist **r_head,Dlist **r_tail);
int modulus(Dlist *head1,Dlist *tail1,Dlist *head2,Dlist *tail2,Dlist **r_head,Dlist **r_tail);


/* Output */
void print_result(Dlist *head);

#endif



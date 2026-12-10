#include "dll.h"

int main(int argc, char *argv[])
{
    if(argc != 4)
    {
        printf("Usage: ./apc operand1 operator operand2\n");
        return 0;
    }

    char sign1 = '+', sign2 = '+';

    char *num1 = argv[1];
    char *num2 = argv[3];

    if(num1[0] == '+' || num1[0] == '-')
    {
        sign1 = num1[0];
        num1++;
    }
    if(num2[0] == '+' || num2[0] == '-')
    {
        sign2 = num2[0];
        num2++;
    }

    /* validate operand1 */
    for(int i = 0; num1[i]; i++)
    {
        if(!isdigit((unsigned char)num1[i]) && num1[i] != '.')
        {
            printf("Invalid operand1\n");
            return 0;
        }
    }

    /* validate operand2 */
    for(int i = 0; num2[i]; i++)
    {
        if(!isdigit((unsigned char)num2[i]) && num2[i] != '.')
        {
            printf("Invalid operand2\n");
            return 0;
        }
    }

    Dlist *head1 = NULL, *tail1 = NULL;
    Dlist *head2 = NULL, *tail2 = NULL;
    Dlist *r_head = NULL, *r_tail = NULL;

    store_number(&head1, &tail1, num1);
    store_number(&head2, &tail2, num2);

    remove_zeros(&head1);
    remove_zeros(&head2);

    char op = argv[2][0];
    char res_sign = '+';

    switch(op)
    {
        case '+':
            if(sign1 == sign2)
            {
                add_core(head1, tail1, head2, tail2, &r_head, &r_tail);
                res_sign = sign1;
            }
            else
            {
                int cmp = compare(head1, head2);
                if(cmp >= 0)
                {
                    sub_core(head1, tail1, head2, tail2, &r_head, &r_tail);
                    res_sign = sign1;
                }
                else
                {
                    sub_core(head2, tail2, head1, tail1, &r_head, &r_tail);
                    res_sign = sign2;
                }
            }
            break;

        case '-':
            if(sign1 != sign2)
            {
                add_core(head1, tail1, head2, tail2, &r_head, &r_tail);
                res_sign = sign1;
            }
            else
            {
                int cmp = compare(head1, head2);
                if(cmp >= 0)
                {
                    sub_core(head1, tail1, head2, tail2, &r_head, &r_tail);
                    res_sign = sign1;
                }
                else
                {
                    sub_core(head2, tail2, head1, tail1, &r_head, &r_tail);
                    res_sign = (sign1 == '+') ? '-' : '+';
                }
            }
            break;

        case '*':
        case 'x':
            multiply(head1, tail1, head2, tail2, &r_head, &r_tail);
            res_sign = (sign1 == sign2) ? '+' : '-';
            break;

        case '/':
            if(head2 == NULL || (head2->data == 0 && head2->next == NULL))
            {
                printf("Division by zero error!\n");
                return 0;
            }
            division(head1, tail1, head2, tail2, &r_head, &r_tail);
            res_sign = (sign1 == sign2) ? '+' : '-';
            break;

        case '%':
            if(head2 == NULL || (head2->data == 0 && head2->next == NULL))
            {
                printf("Divided by zero error!\n");
                return 0;
            }
            if(modulus(head1, tail1, head2, tail2, &r_head, &r_tail) == 0)
            {
                printf("Error in modulus\n");
                return 0;
            }
            res_sign = sign1;
            break;

        default:
            printf("Invalid operator\n");
            return 0;
    }

    remove_zeros(&r_head);

    if(r_head == NULL)
    {
        printf("0\n");
        return 0;
    }

    if(res_sign == '-' && !(r_head->data == 0 && r_head->next == NULL))
    {
        printf("-");
    }

    print_result(r_head);

    return 0;
}
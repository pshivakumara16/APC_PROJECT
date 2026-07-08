#include "apc.h"

void addition(node *tail1, node *tail2, node **headR, node **tailR)
{
    node *temp1 = tail1;
    node *temp2 = tail2;
    int carry = 0;

    while(temp1 != NULL || temp2 != NULL)
    {
        int sum = carry;

        if(temp1 != NULL)
        {
            sum = sum + temp1->data;
            temp1 = temp1->prev;
        }

        if(temp2 != NULL)
        {
            sum = sum + temp2->data;
            temp2 = temp2->prev;
        }

        if(sum >= 10000)
        {
            carry = 1;
            sum = sum - 10000;
        }
        else
        {
            carry = 0;
        }

        insert_first(headR, tailR, sum);
    }

    if(carry == 1)
    {
        insert_first(headR, tailR, 1);
    }
}

#include "apc.h"

void subtraction(node *tail1, node *tail2, node **headR, node **tailR)
{
    node *temp1 = tail1;
    node *temp2 = tail2;
    int borrow = 0;

    while(temp1 != NULL)
    {
        int diff = temp1->data - borrow;

        if(temp2 != NULL)
        {
            diff = diff - temp2->data;
            temp2 = temp2->prev;
        }

        if(diff < 0)
        {
            diff = diff + 10000;
            borrow = 1;
        }
        else
        {
            borrow = 0;
        }

        insert_first(headR, tailR, diff);

        temp1 = temp1->prev;
    }
}     
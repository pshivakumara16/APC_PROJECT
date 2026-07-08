#include "apc.h"

void multiplication(node *tail1, node *tail2, node **headR, node **tailR)
{
    node *temp2 = tail2;
    int count = 0;

    while(temp2 != NULL)
    {
        node *tempHead = NULL, *tempTail = NULL;

        // Step 1: add 'count' zeros at the end (shift)
        for(int i = 0; i < count; i++)
        {
            insert_last(&tempHead, &tempTail, 0);
        }

        // Step 2: multiply list1 by current digit of list2 (temp2->data)
        node *temp1 = tail1;
        int carry = 0;

        while(temp1 != NULL)
        {
            int product = (temp1->data * temp2->data) + carry;
            carry = product / 10000;
            product = product % 10000;

            insert_first(&tempHead, &tempTail, product);

            temp1 = temp1->prev;
        }

        if(carry > 0)
        {
            insert_first(&tempHead, &tempTail, carry);
        }

        // Step 3: add this partial result to our running total (headR, tailR)
        node *newHeadR = NULL, *newTailR = NULL;
        addition(*tailR, tempTail, &newHeadR, &newTailR);
        
        *headR = newHeadR;
        *tailR = newTailR;

        // Step 4: move to next digit of list2, increment count
        temp2 = temp2->prev;
        count++;
    }
}
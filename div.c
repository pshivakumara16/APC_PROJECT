#include "apc.h"

void division(node *head1, node *head2, node **headR, node **tailR)
{
    node *currHead1 = head1;
    node *currTail1 = head1;
    while(currTail1->next != NULL)
    {
        currTail1 = currTail1->next;
    }

    node *tail2 = head2;
    while(tail2->next != NULL)
    {
        tail2 = tail2->next;
    }

    int count = 0;
    int result = compare_list(currHead1, head2);

    while(result == OPERAND1 || result == SAME)
    {
        node *newHead = NULL, *newTail = NULL;

        subtraction(currTail1, tail2, &newHead, &newTail);

        remove_pre_zeros(&newHead, &newTail);

      //  delete_list(&currHead1, &currTail1);

        currHead1 = newHead;
        currTail1 = newTail;

        count++;

        result = compare_list(currHead1, head2);
    }

    *headR = NULL;
    *tailR = NULL;
    insert_first(headR, tailR, count);
}
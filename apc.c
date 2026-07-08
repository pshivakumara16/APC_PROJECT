#include "apc.h"
#include<ctype.h>

// Function definitions
int cla_validation(int argc, char *argv[])
{

    if(argc != 4)
	{
		printf("Usage: %s <operand1> <operator> <operand2>\n", argv[0]);
        return 0;
	}

    int valid= 1;

    int i=0;
    if(argv[1][i]== '-')
    {
        i++;
    }

    for( ; argv[1][i] !='\0'; i++)
    {
        if(!isdigit(argv[1][i]))
        {
            printf("Enter only Numericals digits\n");
            valid= 0;
            break;
        }
    }

    int j=0;

    if(argv[3][j]== '-')
    {
        j++;
    }

    for( ; argv[3][j] !='\0'; j++)
    {
        if(!isdigit(argv[3][j]))
        {
            printf("Enter the only numericals digits\n");
            valid= 0;
            break;
        }
    }

    if(!(argv[2][0] == '+' || argv[2][0] == '-' || argv[2][0] == 'x' || argv[2][0] == 'X' || argv[2][0] == '/') )
    {
        printf("Invalid opertaor\n");
        valid = 0;
    }
    

    if(valid)
      return 1;
    else
      return 0;
}

void create_list(char *opr, node **head, node **tail )
{
    int start_index =0;
    int len = strlen(opr);

    if(opr[0]== '-')
    {
        start_index= 1;
        len = len-1;
    }

    while( len >= 4)
    {
        char str[5];

        for(int i=0; i<4; i++)
        {
            str[i] = opr[start_index + len - 4 + i];
        }

        str[4]= '\0';

        int num = atoi(str);

        insert_first(head,tail,num);

        len = len - 4;
    }

    if(len >=0)
    {
        char str[5];

        for(int i=0; i<len; i++)
        {
            str[i] = opr[start_index + i ];

        }

        str[len] = '\0';

        int num = atoi(str);

        insert_first(head, tail, num);

    }

}

int insert_first( node **head, node **tail, int data)
{
    node *new = malloc(sizeof(node));

    if(new == NULL)
    {
        return FAILURE;
    }

    new->data = data;
    new->prev = NULL;
    new->next = NULL;

    if(*head == NULL)
    {
        *head = new;
        *tail = new;
    }
    else
    {
        (*head)->prev = new;
        new->next = *head;

        *head = new;
    }

    return SUCCESS;
}

int insert_last( node **head, node **tail, int data)
{
    node *new = malloc(sizeof(node));

    if(new == NULL)
    {
        return FAILURE;
    }

    new->data = data;
    new->prev = NULL;
    new->next = NULL;

    if(*head == NULL)
    {
        *head = new;
        *tail = new;

        return SUCCESS;
    }
   
    (*tail)->next = new;
    new->prev = *tail;
    *tail = new;

    return SUCCESS;
}

void print_list( node *head)
{
    int flag=0;
    
    if(head == NULL)
    {
        printf(" INFO: List is Empty\n");

        return;
    }

    while(head != NULL)
    {
        if(flag == 0)
        {
            printf("%d", (head->data));
            flag++;
        }
        else
        {
             printf("%04d", (head->data));
             flag++;
        }

        head = head->next;
    }

}

int list_len( node *head)
{
    int count= 0;

    while(head != NULL)
    {
        count++;
        head = head->next;
    }

    return count;
}

int compare_list( node *head1, node *head2)
{
    int length1 = list_len( head1);
    int length2 = list_len( head2);

    if(length1 > length2)
        return OPERAND1;

    if( length2 > length1)
        return OPERAND2;
    

    while( head1 != NULL && head2 != NULL)
    {
        if(head1->data > head2->data)
        {
            return OPERAND1;
        }

        if(head2->data > head1->data)
        {
            return OPERAND2;
        }

        if( head1->data == head2->data)
        {
            head1 = head1->next;
            head2 = head2->next;
        }
    }

    return SAME;
}

void remove_pre_zeros( node **head, node **tail)
{
    while(*head != NULL && (*head)->data == 0)
  {
    node *temp = *head;      
    *head = temp->next;     
    
    if(*head != NULL)
        (*head)->prev = NULL; 
    else
        *tail = NULL;         
    
    free(temp);            
  }
}
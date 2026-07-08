/*  =============================================================================

 *  Project : Arbitrary Precision Calculator (APC)
 *  Title   : Big Integer Arithmetic with Doubly Linked Lists
 *  Author  : P Shivakumara (26001_034)
 *  Date    : 06-July-2026
 *
 *  Overview:
 *    The Arbitrary Precision Calculator (APC) performs arithmetic on integers
 *    of unlimited length by representing each digit in a doubly linked list.
 *    This approach allows calculations beyond the limits of built-in types
 *    (int, long, long long) and supports signed operands.
 *
 *  Supported Operations:
 *      - Addition       (+)
 *      - Subtraction    (-)
 *      - Multiplication (x or X)
 *      - Division       (/)
 *      - Modulo         (%)
 *      - Power          (^)
 *
 *  Features:
 *      - Handles very large integers of arbitrary size.
 *      - Accepts signed inputs (+123, -456, etc.).
 *      - Implements manual column-wise arithmetic using linked lists.
 *      - Produces both quotient and remainder for division.
 *      - Removes unnecessary leading zeros in results.
 *
 *  Data Structures:
 *      - Dlist : Doubly linked list node storing a single digit.
 *      - head1, tail1 : First operand list.
 *      - head2, tail2 : Second operand list.
 *      - headR, tailR : Result list for operations.
 *     
 *      
 *
 *  Internal Logic:
 *      - Digit-wise addition with carry.
 *      - Digit-wise subtraction with borrow.
 *      - Long multiplication using partial products.
 *      - Long division via repeated subtraction.
 *      - Input validation, operator parsing, and sign handling.
 *
 *  Usage:
 *      ./apc <first_operand> <operator> <second_operand>
 *
 *  Examples:
 *      ./apc +123 + -456
 *      ./apc -999 x 888
 *      ./apc 987654321 / 12345
 *      ./apc -123 % +10
 *
 *  Notes:
 *      - Leading '+' or '-' signs are explicitly handled.
 *      - Operands must contain only digits (after sign removal).
 *      - Division by zero is checked and reported safely.
 *      - All arithmetic is performed using linked lists, not native types.
 * =============================================================================
 
 
 */ 



#include "apc.h"

int main(int argc, char *argv[])
{
    node *head1 = NULL, *tail1 = NULL, *head2 = NULL, *tail2 = NULL, *headR = NULL, *tailR = NULL;

    // Validation

	if(!cla_validation(argc, argv))
	{
		return 0;
	}
	

   // Create 2 lists of operands

    create_list(argv[1],&head1,&tail1);
    create_list(argv[3],&head2,&tail2);

    // Remove pre zerose

	remove_pre_zeros( &head1, &tail1);
	remove_pre_zeros( &head2, &tail2);

    char oper = argv[2][0];

    switch(oper)
    {
	case '+':
	    addition(tail1, tail2, &headR, &tailR);
	    break;

	case '-':
	    subtraction(tail1, tail2, &headR, &tailR);
	    break;

	case 'x':
	case 'X':
	    multiplication(tail1, tail2, &headR, &tailR);
	    break;

	case '/':
	    division(head1, head2, &headR, &tailR);
	    break;

	default:
	    printf("Invalid operator\n");
    }

	print_list(headR);
}



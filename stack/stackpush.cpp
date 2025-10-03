#include "stack.h"


int stackPush(stack_t *stk1, char* element, int number)
{
    stackErr_t error;
    STACK_OK(stk1, error);
    if(strcmp(element, "PUSH") == 0)
        stk1->data[stk1->item++] = number;
    if(strcmp(element, "POP") == 0)
        stackPop(stk1);
    if(strcmp(element, "ADD") == 0)
        stk1->data[stk1->item-2] = stk1->data[stk1->item-2] + stk1->data[stk1->item-1];
    if(strcmp(element, "OUT") == 0)
        return 1;
    
    STACK_OK(stk1, error);
    return 0;
}
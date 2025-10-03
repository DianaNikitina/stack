#include "stack.h"


int stackPop(stack_t *stk1)
{
    stackErr_t error;
    STACK_OK(stk1, error);
    int element = stk1->data[stk1->item];
    stk1->data[stk1->item] = POIZON;

    stk1->item--;

    return element;

    STACK_OK(stk1, error);
}
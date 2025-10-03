#include "stack.h"

int stackInit(stack_t* stk1, int capacity)
{
    stackErr_t error = 0;
    STACK_OK(stk1, error);
    stk1->data = (int*) calloc(sizeof(int), size_t(capacity));
    stk1->capacity = capacity;
    if (checkdata(stk1))
    { 
        printf("Ошибка аллоцирования памяти data\n");
        return 1;
    }
    printf("Успешное аллоцирование памяти data\n");
    stk1->item = 0;

    STACK_OK(stk1, error);
    return 0;
}


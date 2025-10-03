#include "stack.h"


void stackInput(stack_t* stk1)
{
    stackErr_t error;
    STACK_OK(stk1, error);
    
    char element[40];
    int number = 0;
    printf("Заполните стек. Примеры ниже\n");
    printf("20 PUSH - добавить число 20 в стек.\n");
    printf("0 POP  - удалить последний элемент из стека.\n");
    printf("0 ADD- прибавить последние два числа в стеке.\n");
    printf("0 SUB- вычесть последние два числа в стеке.\n");
    printf("-1 OUT- остановка програмы.\n");
    while(scanf("%d", &number) && number != -1)
    {
        scanf("%s", element);
        stackPush(stk1, element, number);
    }
    STACK_OK(stk1, error);
}
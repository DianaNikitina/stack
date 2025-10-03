#include "stack.h"


int main()
{
    stack_t stk1 = {};
    int i = 0, capacity = 10;

    printf("Инициализация стека\n");
    stackInit(&stk1, capacity);

    stackInput(&stk1);

    for(i = 0; i < stk1.item; i++)
    {
        printf("[%d] = %d\n", i+1, stk1.data[i]);
    }

    printf("Освобождаем занятую память\n");
    stackDestroy(&stk1);
}

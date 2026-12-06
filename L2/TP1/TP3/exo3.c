
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

typedef struct
{
    int data;
    struct stack *next;
} stack;

// Returns the top element
int Top(stack *S)
{
    if (S == NULL)
        return -1;

    return S->data;
}

// Push: adds an element to the stack
void Push(stack **S, int x)
{
    stack *V = malloc(sizeof(stack));

    if (V == NULL)
        return;

    V->data = x;
    V->next = *S;
    *S = V;
}

// Pop: removes the top element
void Pop(stack **S, int *x)
{
    if (*S == NULL)
        return;

    stack *V = *S;
    *x = V->data;
    *S = V->next;
    free(V);
}

// Initialize the stack
void InitStack(stack **S)
{
    *S = NULL;
}

// Create a stack with n random elements
void CreateStack(stack **S, int n)
{
    InitStack(S);

    for (int i = 1; i <= n; i++)
    {
        int m = rand() % 100;
        Push(S, m);
    }
}

// Display the stack without modifying it
void displayStack(stack *S)
{
    stack *p = S;

    while (p != NULL)
    {
        printf("%d\n", p->data);
        p = p->next;
    }

    printf("\n");
}

int main()
{
    stack *S;

    srand(time(NULL));

    CreateStack(&S, 5);

    displayStack(S);

    return 0;
}

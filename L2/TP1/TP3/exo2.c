#include <stdio.h>
#include <stdlib.h>

typedef struct
{
    int data;
    struct stack *next;
} stack;

int Top(stack *S)
{
    return S->data;
}

void Push(stack *S, int x)
{
    stack *v;
    v = malloc(sizeof(stack));
    v->data = x;
    v->next = S;
    S = v;
}
/// procedure Pop
void Pop(stack *S, int *x)
{
    stack *V;
    *x = S->data;
    V = S;
    V->next = S;
    free(V);
}

// functions
void CreateStack(stack *S, int n)
{
    S = NULL;

    // to fill the stack
    for (int i = 1; i <= n; i++)
    {
        int m = rand();
        Push(S, m);
    }
}

//----------
void displayStack(stack *S)
{
    stack *p = S;
    while (p != NULL)
    {
        printf("%d \n", Top(p));
        Pop(p, &p->data);
    }
    printf("\n");
}

int main()
{
    stack S;
    CreateStack(&S, 5);
    displayStack(&S);

    return 0;
}
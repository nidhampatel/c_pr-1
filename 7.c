#include <stdio.h>

int main()
{
    int a, b;
    char op;

    printf("enter first value: ");
    scanf("%d", &a);

    printf("enter second value: ");
    scanf("%d", &b);

    
    printf("enter op. +,-,*,/ : ");
    scanf(" %c", &op);

    switch (op)
    {
    case '+':
        printf("sum of a+b = %d", a + b);
        break;

    case '-':
        printf("sub. of a-b = %d", a - b);
        break;

    case '*':
        printf("multi. of a*b = %d", a * b);
        break;

    case '/':
        printf("div. of a/b = %d", a / b);
        break;

    default:
        printf("invalid op.");
        break;
    }
}
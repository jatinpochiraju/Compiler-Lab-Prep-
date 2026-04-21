#include <stdio.h>
#include <string.h>

int main() {
    char op[5], arg1[5], arg2[5], result[5];
    int n, i;

    printf("Enter number of expressions: ");
    scanf("%d", &n);

    printf("\nEnter expressions in the form:\n");
    printf("Operator Operand1 Operand2 Result\n\n");

    printf("Example: + a b t1\n\n");

    printf("Enter the expressions:\n");

    printf("\n--- QUADRUPLE REPRESENTATION ---\n");
    printf("Op\tArg1\tArg2\tResult\n");

    for(i = 0; i < n; i++) {
        scanf("%s %s %s %s", op, arg1, arg2, result);
        printf("%s\t%s\t%s\t%s\n", op, arg1, arg2, result);
    }

    printf("\n--- TRIPLE REPRESENTATION ---\n");
    printf("Index\tOp\tArg1\tArg2\n");

    rewind(stdin);

    for(i = 0; i < n; i++) {
        scanf("%s %s %s %s", op, arg1, arg2, result);
        printf("%d\t%s\t%s\t%s\n", i, op, arg1, arg2);
    }

    printf("\n--- INDIRECT TRIPLE REPRESENTATION ---\n");
    printf("Pointer\tStatement\n");

    for(i = 0; i < n; i++) {
        printf("%d\t(%d)\n", i, i);
    }

    return 0;
}

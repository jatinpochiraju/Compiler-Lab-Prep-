#include <stdio.h>
#include <string.h>

char stack[20], input[20], prod[10][10];
int top = -1, i = 0;

void push(char c){ stack[++top] = c; stack[top+1] = '\0'; }

int main() {
    int n;
    printf("Enter no. of productions: ");
    scanf("%d", &n);

    printf("Enter production (e.g. S->aSb):\n");
    for(int i=0;i<n;i++) scanf("%s", prod[i]);

    printf("Enter input: ");
    scanf("%s", input);
    strcat(input, "$");

    push('$');

    printf("\nStack\tInput\tAction\n");

    while(1) {
        if(input[i] != '\0') {
            push(input[i]);
            printf("%s\t%s\tShift %c\n", stack, input+i+1, input[i]);
            i++;
        }

        for(int j=0;j<n;j++) {
            char *rhs = strchr(prod[j], '>')+1;
            if(strstr(stack, rhs)) {
                stack[top - strlen(rhs) + 1] = prod[j][0];
                stack[top - strlen(rhs) + 2] = '\0';
                top = strlen(stack)-1;
                printf("%s\t%s\tReduce %s\n", stack, input+i, prod[j]);
            }
        }

        if(strcmp(stack,"$S")==0 && input[i]=='\0') {
            printf("%s\t%s\tAccept\n", stack, input+i);
            break;
        }
    }
}

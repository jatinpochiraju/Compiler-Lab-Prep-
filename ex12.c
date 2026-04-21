#include <stdio.h>
#include <string.h>

int main() {
    char expr[20];
    int i = 0;

    printf("Enter the expression (e.g., a=b+c): ");
    scanf("%s", expr);

    printf("\n--- Generated Code ---\n");

    while(expr[i] != '\0') {
        if(expr[i] == '=') {
            printf("MOV %c, R0\n", expr[i+1]);
        }
        else if(expr[i] == '+') {
            printf("ADD %c, R0\n", expr[i+1]);
        }
        else if(expr[i] == '-') {
            printf("SUB %c, R0\n", expr[i+1]);
        }
        else if(expr[i] == '*') {
            printf("MUL %c, R0\n", expr[i+1]);
        }
        else if(expr[i] == '/') {
            printf("DIV %c, R0\n", expr[i+1]);
        }
        i++;
    }

    printf("MOV R0, %c\n", expr[0]);

    return 0;
}

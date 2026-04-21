#include <stdio.h>
#include <string.h>

char prod[10][10];
int n;

void closure(char I[][20], int *count) {
    int added;
    do {
        added = 0;
        for(int i=0;i<*count;i++) {
            for(int j=0;j<n;j++) {
                if(strchr(I[i], prod[j][0]) && !strstr(I[i], prod[j])) {
                    strcpy(I[(*count)++], prod[j]);
                    added = 1;
                }
            }
        }
    } while(added);
}

int main() {
    printf("Enter number of productions: ");
    scanf("%d",&n);

    printf("Enter productions:\n");
    for(int i=0;i<n;i++) scanf("%s", prod[i]);

    char I[20][20];
    int count = 0;

    strcpy(I[count++], "S'->.S");

    closure(I, &count);

    printf("\nLR(0) Items:\n");
    for(int i=0;i<count;i++)
        printf("%s\n", I[i]);

    return 0;
}

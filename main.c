#include <stdio.h>
#include <string.h>

int main(void) {
    int q;
    scanf("%d", &q);

    int stack[100];
    int sp = 0;

    for (int i = 0; i < q; i++) {
        char cmd[10];

        scanf("%s", cmd);

        if (strcmp(cmd, "push") == 0) {
            int x;
            scanf("%d", &x);

            stack[sp] = x;
            sp++;
        }
        else if (strcmp(cmd, "pop") == 0) {
            if (sp == 0) {
                printf("EMPTY\n");
            } else {
                sp--;
                printf("%d\n", stack[sp]);
            }
        }
        else if (strcmp(cmd, "top") == 0) {
            if (sp == 0) {
                printf("EMPTY\n");
            } else {
                printf("%d\n", stack[sp - 1]);
            }
        }
    }

    return 0;
}

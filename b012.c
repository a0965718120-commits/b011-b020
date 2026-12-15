#include <stdio.h>
int main(void) {
    int n, i;
    while (scanf("%d", &n) == 1) {
        if (n < 0) n += 256;
        for (i = 7; i >= 0; i--)
            printf("%d", (n >> i) & 1);
        printf("\n");
    }
    return 0;
}

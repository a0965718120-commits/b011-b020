#include <stdio.h>
int main(void) {
    unsigned int r, g, b;
    while (scanf(" #%2x%2x%2x", &r, &g, &b) == 3)
        printf("%u %u %u\n", r, g, b);
    return 0;
}

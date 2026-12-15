#include <stdio.h>
int main(void) {
    int c;
    while ((c = getchar()) != EOF) {
        if (c >= 'A' && c <= 'Z')
            c = 'A' + (c - 'A' + 13) % 26;
        else if (c >= 'a' && c <= 'z')
            c = 'a' + (c - 'a' + 13) % 26;
        putchar(c);
    }
    return 0;
}

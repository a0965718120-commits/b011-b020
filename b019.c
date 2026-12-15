#include <stdio.h>
int main(void) {
    long long a, b, c, t;
    while (scanf("%lld%lld%lld", &a, &b, &c) == 3) {
        if (a > c) { t = a; a = c; c = t; }
        if (b > c) { t = b; b = c; c = t; }
        if (a > c - b) printf("可以\n");
        else printf("不可以\n");
    }
    return 0;
}

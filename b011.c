#include <stdio.h>
int main(void) {
    long long a, b, c, t;
    while (scanf("%lld%lld%lld", &a, &b, &c) == 3) {
        if (a > c) { t = a; a = c; c = t; }
        if (b > c) { t = b; b = c; c = t; }
        if (a <= c - b) printf("不成立！\n");
        else if (a*a + b*b == c*c) printf("直角三角形\n");
        else if (a*a + b*b > c*c) printf("銳角三角形\n");
        else printf("鈍角三角形\n");
    }
    return 0;
}

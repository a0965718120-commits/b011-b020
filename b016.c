#include <stdio.h>
int main(void) {
    double x, sum, hi, lo;
    while (scanf("%lf", &x) == 1) {
        sum = hi = lo = x;
        for (int i = 1; i < 7; i++) {
            if (scanf("%lf", &x) != 1) return 0;
            sum += x;
            if (x > hi) hi = x;
            if (x < lo) lo = x;
        }
        printf("%.1f\n", sum - hi - lo);
    }
    return 0;
}

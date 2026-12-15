#include <stdio.h>
long long root(long long n) {
    long long lo = 0, hi = n, ans = 0;
    while (lo <= hi) {
        long long m = lo + (hi - lo) / 2;
        if (m == 0 || m <= n / m) {
            ans = m; lo = m + 1;
        } else hi = m - 1;
    }
    return ans;
}
int main(void) {
    long long a, b, t;
    while (scanf("%lld%lld", &a, &b) == 2) {
        if (a > b) { t = a; a = b; b = t; }
        printf("%lld\n", root(b) - root(a - 1));
    }
    return 0;
}

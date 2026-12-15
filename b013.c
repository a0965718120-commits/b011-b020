#include <stdio.h>
int prime(long long n) {
    if (n < 2) return 0;
    for (long long i = 2; i <= n / i; i++)
        if (n % i == 0) return 0;
    return 1;
}
int main(void) {
    long long n;
    while (scanf("%lld", &n) == 1) {
        n--;
        while (n >= 2 && !prime(n)) n--;
        printf("%lld\n", n >= 2 ? n : 0);
    }
    return 0;
}

#include <stdio.h>
int main(void) {
    const char *z[] = {"猴", "雞", "狗", "豬", "鼠", "牛",
                       "虎", "兔", "龍", "蛇", "馬", "羊"};
    int y;
    while (scanf("%d", &y) == 1)
        printf("%s\n", z[y % 12]);
    return 0;
}

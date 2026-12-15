#include <stdio.h>
int main(void) {
    double h, w, bmi;
    while (scanf("%lf%lf", &h, &w) == 2) {
        h /= 100.0;
        bmi = w / (h * h);
        printf("%.1f ", bmi);
        if (bmi < 18.5) puts("體重過輕");
        else if (bmi < 24) puts("正常範圍");
        else if (bmi < 27) puts("異常範圍:過重");
        else if (bmi < 30) puts("異常範圍:輕度肥胖");
        else if (bmi < 35) puts("異常範圍:中度肥胖");
        else puts("異常範圍:重度肥胖");
    }
    return 0;
}

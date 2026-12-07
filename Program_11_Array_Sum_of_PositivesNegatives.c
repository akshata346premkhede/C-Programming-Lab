#include <stdio.h>

int main() {
    int n, i;
    int a[100];
    int positiveSum = 0, negativeSum = 0;

    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    for (i = 0; i < n; i++) {
        if (a[i] > 0) {
            positiveSum += a[i];
        }
        else if (a[i] < 0) {
            negativeSum += a[i];
        }
    }

    printf("%d\n", positiveSum);
    printf("%d\n", negativeSum);

    return 0;
}

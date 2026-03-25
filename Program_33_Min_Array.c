#include <stdio.h>

int main() {
    int a[5] = {10, 5, 8, 2, 7};
    int min = a[0], max = a[0], idxMin = 0, idxMax = 0;

    printf("   PROGRAM NILAI MIN/MAX ARRAY  \n");
    printf("Array: {10, 5, 8, 2, 7}\n");
    printf("Proses pencarian:\n");

    for (int i = 1; i < 5; i++) {
        printf("  Cek a[%d]=%d -> ", i, a[i]);
        if (a[i] < min) {
            min = a[i]; idxMin = i;
            printf("min baru = %d\n", min);
        } else if (a[i] > max) {
            max = a[i]; idxMax = i;
            printf("max baru = %d\n", max);
        } else {
            printf("tidak berubah\n");
        }
    }

    printf("Nilai minimum : %d (index %d)\n", min, idxMin);
    printf("Nilai maksimum: %d (index %d)\n", max, idxMax);
    return 0;
}

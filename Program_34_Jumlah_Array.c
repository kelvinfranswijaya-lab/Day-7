#include <stdio.h>

int main() {
    int a[5] = {1, 2, 3, 4, 5}, sum = 0;

    printf("Array: {1, 2, 3, 4, 5}\n");
    printf("Proses penjumlahan:\n  ");

    for (int i = 0; i < 5; i++) {
        sum += a[i];
        printf("%d", a[i]);
        if (i < 4) printf(" + ");
    }

    printf(" = %d\n", sum);
    printf("Total jumlah elemen : 5\n");
    printf("Hasil penjumlahan   : %d\n", sum);
    printf("Rata-rata           : %.2f\n", (float)sum / 5);
    return 0;
}

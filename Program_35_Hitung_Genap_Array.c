#include <stdio.h>

int main() {
    int a[6] = {1, 2, 3, 4, 5, 6};
    int cGenap = 0, cGanjil = 0;

    printf("  PROGRAM HITUNG GENAP/GANJIL   \n");
    printf("Array: {1, 2, 3, 4, 5, 6}\n");
    printf("Klasifikasi tiap elemen:\n");

    for (int i = 0; i < 6; i++) {
        if (a[i] % 2 == 0) {
            printf("  a[%d] = %d -> GENAP\n", i, a[i]);
            cGenap++;
        } else {
            printf("  a[%d] = %d -> GANJIL\n", i, a[i]);
            cGanjil++;
        }
    }

    printf("Jumlah bilangan GENAP : %d\n", cGenap);
    printf("Jumlah bilangan GANJIL: %d\n", cGanjil);
    return 0;
}

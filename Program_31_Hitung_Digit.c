#include <stdio.h>

int main() {
    int n, asli, c = 0;

    printf("Masukkan sebuah bilangan: ");
    scanf("%d", &n);

    asli = n;
    while (n != 0) {
        c++;
        n /= 10;
    }

    printf("Bilangan yang dimasukkan: %d\n", asli);
    printf("Jumlah digit            : %d digit\n", c);
    return 0;
}

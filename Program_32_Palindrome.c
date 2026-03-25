#include <stdio.h>

int main() {
    int n, asli, b = 0;

    printf("Masukkan sebuah bilangan: ");
    scanf("%d", &n);

    asli = n;
    while (n != 0) {
        b = b * 10 + n % 10;
        n /= 10;
    }

    printf("Bilangan asli   : %d\n", asli);
    printf("Bilangan terbalik: %d\n", b);

    if (asli == b)
        printf("Hasil: %d adalah PALINDROME\n", asli);
    else
        printf("Hasil: %d BUKAN palindrome\n", asli);

    return 0;
}

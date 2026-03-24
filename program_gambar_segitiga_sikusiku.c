#include <stdio.h>

int main() {
    int tinggi;

    printf("Masukkan tinggi segitiga siku siku terbalik: ");
    scanf("%d", &tinggi);

    for(int i = tinggi; i >= 1; i--) {
        for(int j = 0; j < tinggi - i; j++) {
            printf(" ");
        }

        for(int k = 0; k < i; k++) {
            printf("*");
        }

        printf("\n");
    }

    return 0;
}
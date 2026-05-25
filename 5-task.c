#include <stdio.h>

int main() {
    float miqdor;
    char tur;
    printf("Miqdor va valyuta turini kiriting: ");
    scanf("%f %c", &miqdor, &tur);

    switch (tur) {
        case '$':
            printf("%.0f so'm\n", miqdor * 12000);
            break;
        case 'r':
            printf("%.0f so'm\n", miqdor * 130);
            break;
        case 't':
            printf("%.0f so'm\n", miqdor * 25);
            break;
        case 'f':
            printf("%.0f so'm\n", miqdor * 15000);
            break;
        default:
            printf("Noma'lum valyuta turi\n");
    }

}
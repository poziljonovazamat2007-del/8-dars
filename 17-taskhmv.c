#include <stdio.h>
#include <stdlib.h>
int main()
{
    system("cls");
    int miqdor;
    char tur;
    printf("Miqdor va birlikni kiriting: ");
    scanf("%d %c", &miqdor, &tur);
    switch (tur) {
        case 'b':printf("%d bayt\n", miqdor / 8); break;
        case 'k': printf("%d bayt\n", miqdor * 1024); break;
        case 'm': printf("%d bayt\n", miqdor * 1024 * 1024); break;
        case 'G': printf("%d bayt\n", miqdor * 1024 * 1024 * 1024); break;
        default:printf("Noma'lum birlik\n");
    }
}
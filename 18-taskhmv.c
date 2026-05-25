#include <stdio.h>
#include <stdlib.h>
int main() {
    system("cls");
    int kun, para;
    printf("Hafta kuni (1-7): ");
    scanf("%d", &kun);
    printf("Para raqami (1-3): ");
    scanf("%d", &para);
    if (kun == 6 || kun == 7) {
        printf("Dam olish kuni\n");
        return 0;
    }
    switch (kun) {
        case 1: printf("Dushanba"); break;
        case 2: printf("Seshanba"); break;
        case 3: printf("Chorshanba"); break;
        case 4: printf("Payshanba"); break;
        case 5: printf("Juma"); break;
        default: printf("Xato kun\n"); return 0;
    }
    printf(" kuni %d-para dars\n", para);
}
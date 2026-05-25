#include <stdio.h>
#include<stdlib.h>
int main() {
    system("cls");
    int oy;
    printf("Oy raqamini kiriting (1-12): ");
    scanf("%d", &oy);
    switch (oy) {
        case 12:
        case 1:
        case 2:
            printf("Qish\n");
            break;
        case 3:
        case 4:
        case 5:
            printf("Bahor\n");
            break;
        case 6:
        case 7:
        case 8:
            printf("Yoz\n");
            break;
        case 9:
        case 10:
        case 11:
            printf("Kuz\n");
            break;
        default:
            printf("Noto'g'ri oy raqami\n");
    }
}

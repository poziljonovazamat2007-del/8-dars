#include <stdio.h>

int main() {
    int oy;
    printf("Oy raqamini kiriting (1-12): ");
    scanf("%d", &oy);
    switch (oy) {
        case 1:printf("Yanvar ");
        case 3:printf("MArt ");
        case 5:printf("May ");
        case 7:printf("Iyul ");
        case 8:printf("Avgust ");
        case 10:printf("Oktyabr ");
        case 12:printf("Dekabr ");
            printf("31 kun\n");
            break;
        case 4:printf("Aprel ");
        case 6:printf("Iyun ");
        case 9:printf("Sentyabr ");
        case 11:printf("Noyabr ");
            printf("30 kun\n");
            break;
        case 2:printf("Fevral ");
            printf("28 yoki 29 kun\n");
            break;
        default:
            printf("Noto'g'ri oy raqami\n");
    }
}
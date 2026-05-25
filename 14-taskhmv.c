#include <stdio.h>
#include <stdlib.h>

int main() {
    system("cls");
    int soat;
    printf("Soatni kiriting: ");
    scanf("%d", &soat);
    if (soat < 0 || soat > 23) {
        printf("Xato vaqt\n");
        return 0;
    }
    switch (soat) {
        case 6:  case 7:  case 8:  case 9:  case 10: case 11:
            printf("Tong\n"); break;
        case 12: case 13: case 14: case 15: case 16: case 17:
            printf("Kunduzi\n"); break;
        case 18: case 19: case 20: case 21:
            printf("Kechqurun\n"); break;
        case 22: case 23: case 0: case 1: case 2: case 3: case 4: case 5:
            printf("Tungi vaqt\n"); break;
    }
}

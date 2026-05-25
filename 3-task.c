#include <stdio.h>
#include <stdlib.h>
int main() {
    system("cls");
    int ball;
    printf("Ball kiriting (0-100): ");
    scanf("%d", &ball);

    if (ball < 0 || ball > 100) {
        printf("Xato ball\n");
        return 0;
    }
    switch (ball / 10) {
        case 0: case 1: case 2: case 3: case 4: case 5:
            printf("Qoniqarsiz\n");
            break;
        case 6:
            printf("Qoniqarli\n");
            break;
        case 7:
            printf("Yaxshi\n");
            break;
        case 8:
            if (ball <= 84)
                printf("Yaxshi\n");
            else
                printf("A'lo\n");
            break;
        case 9:
        case 10:
            printf("A'lo\n");
            break;
    }
}
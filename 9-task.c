#include <stdio.h>
#include <stdlib.h>

int main()
{
    system("cls");
    int d, m;
    printf("Sanani kiriting (DD.MM): ");
    scanf("%d.%d", &d, &m);
    if (m < 1 || m > 12) {
        printf("Noto'g'ri oy\n");
        return 0;
    }
    printf("%d ", d);
    switch (m) {
        case 1:  printf("Yanvar\n");   break;
        case 2:  printf("Fevral\n");   break;
        case 3:  printf("Mart\n");     break;
        case 4:  printf("Aprel\n");    break;
        case 5:  printf("May\n");      break;
        case 6:  printf("Iyun\n");     break;
        case 7:  printf("Iyul\n");     break;
        case 8:  printf("Avgust\n");   break;
        case 9:  printf("Sentabr\n");  break;
        case 10: printf("Oktabr\n");   break;
        case 11: printf("Noyabr\n");   break;
        case 12: printf("Dekabr\n");   break;
    }
}
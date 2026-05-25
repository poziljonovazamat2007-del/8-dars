#include <stdio.h>
#include <stdlib.h>

int main()
{
    system("cls");
    int oy;
    printf("Oy raqamini kiriting: ");
    scanf("%d", &oy);
    switch (oy) {
        case 1:  printf("Yanvar");  break;
        case 2:  printf("Fevral");  break;
        case 3:  printf("Mart");    break;
        case 4:  printf("Aprel");   break;
        case 5:  printf("May");     break;
        case 6:  printf("Iyun");    break;
        case 7:  printf("Iyul");    break;
        case 8:  printf("Avgust");  break;
        case 9:  printf("Sentabr"); break;
        case 10: printf("Oktabr");  break;
        case 11: printf("Noyabr");  break;
        case 12: printf("Dekabr");  break;
        default: printf("Bunday oy yo'q");
    }
}

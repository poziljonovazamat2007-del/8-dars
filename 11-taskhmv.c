#include <stdio.h>
#include <stdlib.h>

int main()
{
    system("cls");
    int n;
    printf("Sonni kiriting (1-4) : ");
    scanf("%d", &n);
    switch (n) {
        case 1: printf("Avtobus\n");    break;
        case 2: printf("Poyezd\n");     break;
        case 3: printf("Samolyot\n");   break;
        case 4: printf("Velosiped\n");  break;
        default: printf("Noto'g'ri tanlov\n");
    }
}
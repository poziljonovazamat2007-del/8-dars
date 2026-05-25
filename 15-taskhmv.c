#include <stdio.h>
#include <stdlib.h>

int main()
{
    system("cls");
    int yosh;
    printf("Yoshni kiriting: ");
    scanf("%d", &yosh);
    if (yosh < 0) {
        printf("Xato\n");
        return 0;
    }
    if(yosh <= 2)  
    printf("Chaqaloq\n");
    else if (yosh <= 12) 
    printf("Bola\n");
    else if (yosh <= 19)
    printf("O'smir\n");
    else if (yosh <= 59)
    printf("Katta yoshdagi\n");
    else
    printf("Qariyalar\n");
}
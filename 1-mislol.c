#include <stdio.h>
#include <stdlib.h>
int main(){
    system ("cls");
    char x;
    printf("Qiymat kiriting: ");
    scanf(" %c", &x);

    switch(x)
    {
        case 'a' ... 'z':
        printf("kichik harf");
        break;
        case 'A' ... 'Z':
        printf("katta harf");
        break;
        default:
            printf("Bu belgi ");
    }
}
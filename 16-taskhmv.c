#include <stdio.h>
#include <stdlib.h>

int main()
{
    system("cls");
    int h;
    printf("Haroratni kiriting: ");
    scanf("%d", &h);
    if(h < 0)  
    printf("Sovuq\n");
    else if (h <= 10) 
    printf("Iliq emas\n");
    else if (h <= 20) 
    printf("Mo'tadil\n");
    else if (h <= 35) 
    printf("Issiq\n");
    else                    
    printf("Juda issiq\n");

}
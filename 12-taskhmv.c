#include <stdio.h>
#include <stdlib.h>

int main()
{
    system("cls");
    int num, x1, x2, x3;
    printf("Qiymat kiriting: ");
    scanf("%d", &num);
    x1 = num / 100;
    x3= num % 10;
    x2= num / 10 % 10;
    
    switch(x1){
        case 1: printf("Bir yuz "); break;
        case 2: printf("Ikki yuz "); break;
        case 3: printf("Uch yuz "); break;
        case 4: printf("To'rt yuz "); break;
        case 5: printf("Besh yuz "); break;
        case 6: printf("Olti yuz "); break;
        case 7: printf("Yetti yuz "); break;
        case 8: printf("Sakkiz yuz "); break;
        case 9: printf("To'qqiz yuz "); break;
    }
    
    
    switch(x2){
        case 1: printf("O'n "); break;
        case 2: printf("Yigirma "); break;
        case 3: printf("O'ttiz "); break;
        case 4: printf("Qirq "); break;
        case 5: printf("Ellik "); break;
        case 6: printf("Oltmish "); break;
        case 7: printf("Yetmish "); break;
        case 8: printf("Sakson "); break;
        case 9: printf("To'qson "); break;
    }
     switch(x3){
        case 1: printf("bir "); break;
        case 2: printf("ikki "); break;
        case 3: printf("uch "); break;
        case 4: printf("to'rt "); break;
        case 5: printf("besh "); break;
        case 6: printf("olti "); break;
        case 7: printf("yetti "); break;
        case 8: printf("sakkiz "); break;
        case 9: printf("to'qqiz "); break;
    }
    
}
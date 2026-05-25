#include <stdio.h>
#include <stdlib.h>
int main() {
    system("cls");
    int d, m;
    printf("Sanani kiriting (DD.MM): ");
    scanf("%d.%d", &d, &m);
    int kunlar[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    d++;
    if (d > kunlar[m - 1]) {
        d = 1;
        m++;
    }
    if (m > 12)
        m = 1;
    printf("%02d.%02d\n", d, m);
}
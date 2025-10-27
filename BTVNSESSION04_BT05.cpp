#include <stdio.h>

int main() {
    int so1, so2, so3;

    printf("Nhap so thu nhat: ");
    scanf("%d", &so1);

    printf("Nhap so thu hai: ");
    scanf("%d", &so2);

    printf("Nhap so thu ba: ");
    scanf("%d", &so3);

    int min = (so1 < so2) ? so1 : so2;
    int max = (so1 > so2) ? so1 : so2;

    if (so3 > min && so3 < max) {
        printf("So thu 3 nam trong khoang giua so 1 va so 2\n");
    } else {
        printf("So thu 3 khong nam trong khoang giua so 1 va so 2\n");
    }

    return 0;
}
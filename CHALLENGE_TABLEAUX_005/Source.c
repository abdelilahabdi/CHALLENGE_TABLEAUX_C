#pragma warning(disable:4996)

#include <stdio.h>

int main() {
    int num[100];
    int i, n, min;

    printf("enter number num \n");
    scanf("%d", &n);

    printf("enter number num \n");
    scanf("%d", &num[0]);
    min = num[0];

    for (i = 1; i < n; i++) {

        printf("enter number number \n");
        scanf("%d", &num[i]);


        if (num[i] < min) {
            min = num[i];
        }

    }

    printf("min = %d \n", min);
    return 0;
}
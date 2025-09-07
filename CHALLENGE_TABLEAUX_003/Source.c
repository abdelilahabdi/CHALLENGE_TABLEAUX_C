#pragma warning(disable:4996)

#include <stdio.h>

int main() {
    int num[100];
    int i, n, sum = 0;

    printf("enter number num \n");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("enter number number \n");
        scanf("%d", &num[i]);


        sum = sum + num[i];

    }

    printf("sum = %d \n", sum);
    return 0;
}
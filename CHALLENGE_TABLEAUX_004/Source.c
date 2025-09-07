
#pragma warning(disable:4996)

#include <stdio.h>

int main() {
    int num[100];
    int i, n, max;

    printf("enter number num \n");
    scanf("%d", &n);

    printf("enter number num \n");
    scanf("%d", &num[0]);
    max = num[0];

    for (i = 1; i < n; i++) {

        printf("enter number number \n");
        scanf("%d", &num[i]);


        if (num[i] > max) {
            max = num[i];
        }

    }

    printf("max = %d \n", max);
    return 0;
}
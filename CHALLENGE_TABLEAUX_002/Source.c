
#pragma warning(disable:4996)

#include <stdio.h>

int main() {
    int num[100];
    int i, n;

    printf("enter number num \n");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("enter number number \n");
        scanf("%d", &num[i]);

    }
    for (i = 0; i < n; i++) {
        printf("%d \n", num[i]);
    }
    return 0;
}
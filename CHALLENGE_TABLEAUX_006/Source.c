#pragma warning(disable:4996)

#include <stdio.h>

int main() {
    int num[100];
    int i, n, factorial, results[100];

    printf("enter number num \n");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("enter number number \n");
        scanf("%d", &num[i]);



    }
    printf("enter factorial \n");
    scanf("%d", &factorial);

    for (i = 0; i < n; i++) {



        results[i] = num[i] * factorial;

        printf("results = %d \n", results[i]);
    }
    return 0;
}
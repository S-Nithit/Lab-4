#include <stdio.h>

int main() {
    int a = 0;
    int sum = 0;
    float ave = 0.0;

    for (int i = 1; i <= 10; i++) {
        printf("%d.Enter the number: ", i);
        scanf("%d", &a);
        sum += a;
    }

    ave = sum / 10.0; 
    printf("\nTotal sum is %d\n", sum);
    printf("Average is %.2f\n", ave);

    return 0;
}



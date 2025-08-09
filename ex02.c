#include <stdio.h>

int main() {
    int i = 1;
    int a = 0;
    int sum = 0;
    float average = 0.0;

    while(i<=10){
        printf("%d.Enter the number: ", i);
        scanf("%d", &a);
        sum += a;
        i++;
    }

    average = sum / 10.0; 
    printf("\nTotal sum is %d\n", sum);
    printf("Average is %.2f\n", average);

    return 0;
}



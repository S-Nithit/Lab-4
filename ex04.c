#include <stdio.h>

int main() {
    int a = 0;

    printf("Enter the number: ");
    scanf("%d",&a);
    printf("\nMultiplication Table for %d:\n",a);
    for(int i =1;i<=12;i++){
        printf("%d x %d = %d\n",a,i,a*i);
    }

    

    return 0;
}



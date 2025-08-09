#include <stdio.h>

int main() {
    int a = 0;
    int b = 1;

    printf("Enter the number: ");
    scanf("%d",&a);
    for(int i = 1;i<=a;++i){
        b *= i;
    }
    printf("Factorial of %d is %d\n",a,b);

    

    return 0;
}



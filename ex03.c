#include <stdio.h>

int main() {
    int a = 0;
    
    while(1){
        printf("Enter the number: ");
        scanf("%d",&a);
        if(a==0){
            printf("Exiting Program... Bye\n");
            break;
        }
        else{
            if(a%2 == 0){
                printf("%d is even\n",a);
            }
            else{
                printf("%d is odd\n",a);
            }
        }
    }

    

    return 0;
}



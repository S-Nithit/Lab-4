#include <stdio.h>

int main() {
    int a = 0;
    float b = 0;
    float c = 0;
    float d = 0;
    while(1){
        printf("\n====== ATM MENU ======\n");
        printf("1. Check Balance\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Exit\n");
        printf("Choose an option: ");
        scanf("%d",&a);

        switch(a){
            case 1:
                printf("Current Balance: %.2f\n",b);
                break;
            case(2):
                printf("Enter amount to deposit: ");
                scanf("%f",&c);
                b += c;
                break;
            case(3):
                printf("Enter amount to withdraw: ");
                scanf("%f",&d);
                b -= d;
                printf("Withdrawal successful.\n");
                break;
            case(4):
                printf("Thank you for using the ATM.\n");
                return 0;

        }
    }
}



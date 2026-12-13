#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main() {
    srand(time(0));
    int a,i,sum,n;
    printf("********************************************************\n");
    printf("                    FORTUNE 777                         \n");
     printf("********************************************************\n");
     printf("Enter your deposit amount: ");
     scanf("%d",&a);
     sum=a;
      printf("      ***WELCOME TO BIG AND SMALL GAME***\n");
       printf("Enter 1 for BIG\nEnter 2 for SMALL\nEnter 3 for WITHDRAW\n");
       for(;;) {
         if (sum>0) {
        printf("Enter 1 2 3: ");
        scanf("%d",&i); 
        if (i==3) {
            break; }
        printf("BET AMOUNT: ");
        scanf("%d",&n);
        int num= (rand()%2)+1;
        if (i==num){
            printf("WIN!\n"); 
            sum=sum+n; printf("BALANCE:%d\n",sum);
        } else if (i!=num && i!=3) {
            printf("LOSE\n");
            sum=sum-n; printf("BALANCE:%d\n",sum);
        } } else {
            break;
        }
    } if (sum<=0) {
        printf("INSUFFICENT BALANCE ");
    }   if (sum>0) {
        printf("WITHDRAWEL AMOUNT: %d\nPLAY AGAIN! WIN AGAIN!",sum);
    }
    return 0;
}


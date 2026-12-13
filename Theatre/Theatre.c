#include <stdio.h>

int main() {
     int rows, coloums,i,j,k,l,x,choice;
     int buy,num,amount,total=0;
     int a[5][5]={0};
     char name[20];
     printf("********************************************************\n");
    printf("                    KMIT THEATRE                         \n");
     printf("********************************************************\n");
     for(k=0;k<5;k++) {
        a[4][k]=1; 
     } 
     for(;;) { total=0;
    for(i = 0; i < 100; i++) {
         printf("\nDo you want to book a ticket?\nEnter 1 for yes\nEnter 2 for no ");
         scanf("%d",&buy);
         if(buy==2) {
            printf("Thank you\n");
            break;
         }
         if(buy==1) {
            printf("Enter your name: ");
             scanf("%s",name);
         printf("SEAT ARRANGEMENT\n"); 
     for(j=0;j<5;j++) {

            for(k=0;k<5;k++) {
                printf("%d ",a[j][k]); 
               } 
            printf("\n");}
         printf("Enter the number of seat to buy: ");
         scanf("%d",&num);
         for(l=0;l<num;l++) {
            printf("\nEnter row number (1-5): ");
             scanf("%d", &rows);
             printf("\nEnter column number (1-5): ");
             scanf("%d", &coloums);
             if(rows<1 || rows>5 || coloums<1 || coloums>5 ) {
                printf("Invalid seat selection!\n");
                 continue; }
                 if(a[rows-1][coloums-1] == 0) {
                printf("Seat is FREE!\n");
                printf("amount = 60\n");
                amount = 60;
                a[rows-1][coloums-1] = 1; } 
                else if(a[rows-1][coloums-1] == 1) {
                printf("Seat is ALREADY RESERVED!\n");
                printf("You can book it by paying double amount.\n");
                printf("amount = 120\n");
                amount = 120;
                a[rows-1][coloums-1] = 2; }
                else{
                    printf("Seat is ALREADY BOOKED!\n");
                printf("Choose different seat.\n"); 
                l--;
                } total = total + amount;

            }  printf("Ticket amount: Rs.%d\n", amount);
         } 
         printf("\n BOOKING DETAILS \n");
        printf("Customer Name: %s\n",name);
        printf("Number of num: %d\n",num);
        printf("Total Amount: Rs.%d\n",total);
        printf("=====================================\n");
         printf("\nUPDATED SEATING ARRANGEMENT\n");
         for(j=0;j<5;j++) {
            for(k=0;k<5;k++) {
                printf("%d ",a[j][k]);
            } printf("\n"); 
         }  }
     
    printf("Do you want to close the app?\nEnter 1 for yes\nEnter 2 for no " );
    scanf("%d",&x);
    if(x==1) {
        break;
    }   }
 printf("\nThank you\n"); 
return 0;

} 

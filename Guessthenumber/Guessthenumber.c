#include <stdio.h>
#include <stdlib.h>
#include<time.h>

int main() {
    int y=1;
    int i;
    int num;
    int player=1;
        printf("WELCOME TO THE GUESS THE NUMBER \n");
     printf("Enter the value between 1TO100 \n");
     while (player<=3) {
     while (y>0) {
        i=0;
           srand(time(0));
    int x= rand()%10;
        printf("Enter the value: ");
     scanf("%d",&num);
     if (num==x) {
        printf("Player: %d",player);
            printf("You guessed the correct number\n"); 
            printf("taken chances to guess: %d",i);
             break; 
            }
     else if (num<x) {
        printf("LOW\n");}
        else {
           printf("HIGH\n");  
        } 
            i++; // counter=i // 
    } player++;
} return 0; }

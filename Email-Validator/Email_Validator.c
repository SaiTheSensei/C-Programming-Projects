#include <stdio.h>

int main() {
  int i,j,x=0,count=0;
  char kmit[10]="@kmit.in";
    char email[50];
     printf("Enter the email: ");
    scanf("%s",email);
     for(i=0;email[i]!='\0';i++) {
       count++;
        }
        count--;
        for(j=0;j<8;j++) {
          for(i=8;i>0;i--) { 
         if(email[count]==kmit[i]) {
         count--; x++;
        } } } count--;
        printf("%d",count);
        
        if(email[count]!='@') {        // This code only checked the ending email is same as mentioned in code
        if(x==7){ 
          printf("valid");
        } else {
          printf("invalid");
        } } else {
           printf("invalid");
        } 
   return 0;
 }

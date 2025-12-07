/*Assignment 1 c programming,12/7/25*/
#include <stdio.h>

int main() {
  
char First_name[100];
char dept[100];
int ROll;
int sem;
printf("ENTER YOU FIRST NAME:");
scanf("%s",&First_name);
printf("ENTER YOU ROll:");
scanf("%d",&ROll);
printf("ENTER YOUR DEPARTMENT:");
scanf("%s",&dept);
printf("ENTER YOU SEMESTER:");
scanf("%d",&sem);
printf("------STUDENTS DETAILS------\n");
printf("FIRST NAME: %s\n",First_name);
printf("ROLL:%d\n",ROll);
printf("DEPARTMENT: %s\n",dept);
printf("SEMESTER:%d\n",sem);


    return 0;
}
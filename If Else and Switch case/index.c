// ✅ Check if a number is positive, negative, or zero using if...else if.

// ✅ Find the largest of two numbers using if...else.

// ✅ Use switch to display the day of the week (1-7).

// ✅ Demonstrate break and default in switch. solve these questions

// NOTE:if else elseif
// #include <stdio.h>
// int main(){
//   int num1,num2;
//   printf("Enter number1 \n");
//   scanf("%d",&num1);
//   printf("Enter number2 \n");
//   scanf("%d",&num2);
  
//   if(num1>num2){
//     printf("Number 1 is Greater");
//   }
//   else if(num1<num2){
//     printf("Number 2 is Greater");
//   }
//   else{
//     printf("Numbers are Equal ");
//   }
//   return 0;
// }
// NOTE:Switch Case in c

#include <stdio.h>
int main(){
  int day;
  printf("Enter the Day No. ");
  scanf("%d",&day);
  switch(day){
   case 1:
    printf("Sunday");
    break;
   case 2:
    printf("Monday");
    break;
   case 3:
    printf("Tuesday");
    break;
   case 4:
    printf("Wednesday");
    break;
   case 5:
    printf("Thrusday");
    break;
   case 6:
    printf("Friday");
    break;
   case 7:
    printf("Saturday");
    break;
  default:
   printf("You have Entered the Wrong Number");
  }
  return 0;
}

// INFO: coding in c (Mobile APP Name)
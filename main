#include <stdio.h>
#include <stdlib.h>

int main() {
  int chosenAct, tryCounter = 0;
  char again = 'Y'; 
  char tryagain = 'N' ;
  char name[40];
  printf ("Please enter your name: ");
  fgets(name, sizeof(name), stdin);
  do {
   do {
    printf("\n--------------------------------------");
    printf("\nHello, %sThis Program is a list of multiple programs at once! \nPlease choose among the Program List: \n", name);
    printf("\n 1. FIBONACCI \n 2. FACTORIAL \n 3. PRODUCT \n 4. OCCURRENCE \n 5. PRIME \n 6. EXIT");
    do {
      if(tryCounter > 0)
        printf("\n--------------------------------------\n Please enter a number within the 1-6 range only.");
      printf("\n Enter the number of chosen activity: ");
      scanf("%d", & chosenAct);
      tryCounter++;
    } while(chosenAct < 1 || chosenAct > 6);
    
      switch(chosenAct) {
      case 1: {
        int terms, a = 0, b = 1; 
        printf("\n--------------------------------------");
        printf("\nFIBONACCI \n This program displays the Fibonacci sequence based on the number you enter.(	1-48)");
        
        printf("\n Enter a number: ");
        scanf("%d", & terms);
        if(terms < 0)
          terms = abs(terms);
        
        printf("\n Result: \n ");
        for(int i = 1; i <= terms; i++) {
          printf("%d", a);
          if(i < terms)
            printf(", ");
          int next = a + b;
          a = b;
          b = next;
        }
        tryCounter = 0;
      } break;
      case 2: {
        int num, prevNum, result;
        printf("\n -------------------------------------");
        printf("\nFACTORIAL \n This program displays the Factorial answer base on the number you enter.");
      
        printf("\n Enter a number: ");
        scanf("%d", & num);
        if(num < 0)
          num = abs(num);
        
        int temp = num;
        for(int i = 1; i < num; i++) {
          temp--;
          if(i == 1) {
            result = num * temp;
          } else {
            result *= temp;
          }
        }
        if(num == 0)
            result = 1;
        printf("\n Result: \n %d", result);
        tryCounter = 0;
      } break;
      case 3: {
        int num1, num2, product = 0;
        printf("\n -------------------------------------");
        printf("\nPRODUCT (using Addition) \n This program reads 2 input and find the multiplication of them using addition.");
      
        printf("\n Enter your first number: ");
        scanf("%d", & num1);
        printf(" Enter your second number: ");
        scanf("%d", & num2);
      
        for(int i = 1; i <= num2; i++) {
          product += num1;
        }
      
        printf("\n Result: \n %d", product);
        tryCounter = 0;
      } break;
      case 4: {
        int num, temp, digit, currentDigit, counter = 0;
        printf("\n -------------------------------------");
        printf("\nOCCURRENCE \n This program reads 2 inputs, a Number and a Digit. Then it will check how many times does the digit occurred in the Number.");
        
        printf("\n Enter a number: ");
        scanf("%d", & num);
        printf(" Enter a digit: ");
        scanf("%d", & digit);
        
        temp = num;
        for(int i = 1; i < num; i++) {
          currentDigit = temp % 10;
          if(currentDigit == digit)
            counter++;
          temp /= 10;
        }
        
        printf("\n Result: \n The occurrence of digit %d to the number %d is %d", digit, num, counter);
        tryCounter = 0;
      } break;
      case 5: {
        int num, counter = 0;
        printf("\n -------------------------------------");
        printf("\nPRIME NUMBER \n This program checks if the number is a Prime Number or Not.");
      
        printf("\n Enter a number: ");
        scanf("%d", & num);
      
        for(int i = 1; i <= num; i++) {
          if(num % i == 0)
            counter++;
        }
      
        if(counter == 2) {
          printf("\n Result: \n Your number is a Prime Number.");
        } else {
          printf("\n Result: \n Your number is NOT a Prime Number.");
        }
        tryCounter = 0;
      } break; 
      case 6: {
        printf("\n -------------------------------------");
        printf("\nEXIT");
        getchar();
        printf("\n Are you sure you want to exit? \n Y: Exit Program. \n N: Back to Menu \n Choose: ");
        again = getchar();
        tryCounter = 0;
      } break;   
    }
  } while(again == 'N' || again == 'n');
  printf("\n -------------------------------------");
  printf("\nProgram Finished!\nDo you want to try again? \nY:Try Again \nN: Exit Program\nChoose: ");
  scanf (" %c", &tryagain);
} while (tryagain == 'Y' || tryagain == 'y');
  printf("Thank you for using this Program!");
  return 0;
};

// clang testing.c -o ~/testing && ~/testing
// cd "/storage/emulated/0/ACODE/Projects/Testing 3"

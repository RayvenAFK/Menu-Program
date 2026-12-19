#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void clearInput() {
    int c;
    while((c = getchar()) != '\n' && c != EOF);
}

int readInt() {
    int value, result;

    while((result = scanf("%d", &value)) != 1) {
        if(result == EOF)
            exit(0);
        clearInput();
        printf("\n  Invalid input\n  - Try again: ");
    }
    clearInput();
    return value;
}

char readYesNo() {
    char answer;

    while(1) {
        if(scanf(" %c", &answer) == EOF)
            exit(0);
        clearInput();
        if(answer == 'Y' || answer == 'y' || answer == 'N' || answer == 'n')
            return answer;
        printf("\n  Invalid input\n  - Try again (Y|N): ");
    }
}

void menu(int *task, char name[], int *tries) {
    printf("MENU PROGRAM");
    printf("\n This Program is a list of multiple tasks at once.");
    printf("\n 1. FIBONACCI \n 2. FACTORIAL \n 3. PRODUCT \n 4. OCCURENCE \n 5. PRIME \n 6. EXIT");

    if(*tries == 0) {
        do {
            printf("\n  Enter your name: ");
            fgets(name, 100, stdin);
            name[strcspn(name, "\n")] = '\0';
            if(name[0] == '\0')
                printf("  Invalid input, name cannot be empty.");
        } while(name[0] == '\0');
        (*tries)++;
    }

    printf("\n  Hello, %s\n  - Enter the number of your chosen task: ", name);
    *task = abs(readInt());

    while(*task < 1 || *task > 6) {
        printf("  Invalid input, %s\n  - Try again (1-6): ", name);
        *task = abs(readInt());
    }
}

void fibonacci(char name[]) {
    int terms;
    long long int a = 0, b = 1;

    printf("\nFIBONACCI \n This program displays the Fibonacci sequence based on the number you enter.");

    printf("\n  Hello, %s\n  - Enter a number: ", name);
    terms = abs(readInt());

    while(terms > 91) {
      printf("\n  Error: Maximum Limit is 91 terms\n  - Try again: ");
      terms = abs(readInt());
    }

    printf("\n  - Result: \n     ");
    for(int i = 1; i <= terms; i++) {
        printf("%lld", a);
        if(i < terms)
            printf(", ");
        long long int next = a + b;
        a = b;
        b = next;
    }
}

void factorial(char name[]) {
    int num;
    unsigned long long int result = 1;

    printf("\nFACTORIAL \n This program displays the Factorial answer base on the number you enter.");

    printf("\n  Hello, %s\n  - Enter a number: ", name);
    num = abs(readInt());

    while(num > 20) {
      printf("\n  Error: Maximum Limit is 20!\n  - Try again: ");
      num = abs(readInt());
    }

    for(int i = num; i >= 1; i--) {
      result *= i;
    }

    printf("\n  - Result: \n     %llu", result);
}

void product(char name[]) {
    int num1, num2, product = 0;

    printf("\nPRODUCT (using Addition) \n This program reads 2 input and find the multiplication of them using addition.");

    printf("\n  Hello, %s\n  - Enter your first number: ", name);
    num1 = readInt();

    printf("  - Enter your second number: ");
    num2 = readInt();


    for(int i = 1; i <= abs(num2); i++) {
      if(num2 < 0) {
        product -= num1;
      } else {
          product += num1;
      }
    }
      
    printf("\n  - Result: \n     %d", product);
}

void occurence(char name[]) {
    int num, temp, digit, currentDigit, counter = 0;

    printf("\nOCCURRENCE \n This program reads 2 inputs, a Number and a Digit. Then it will check how many times does the digit occurred in the Number.");

    printf("\n  Hello, %s\n  - Enter a number: ", name);
    num = readInt();
  
    printf("  - Enter a digit: ");
    digit = readInt();

    while(digit < 0 || digit > 9) {
      printf("\n  Invalid input\n  - Try again: ");
      digit = readInt();
    }
  
    temp = abs(num);
    do {
      currentDigit = temp % 10;
      if(currentDigit == digit) {
        counter++;
      }
      temp /= 10;
    } while(temp > 0);

    printf("\n  - Result: \n     The occurrence of digit %d to the number %d is %d", digit, num, counter);
}

void prime(char name[]) {
    int num, counter = 0;

    printf("\nPRIME NUMBER \n This program checks if the number is a Prime Number or Not.");

    printf("\n  Hello, %s\n  - Enter a number: ", name);
    num = readInt();

    for(int i = 1; i <= num; i++) {
        if(num % i == 0)
            counter++;
    }

    if(counter == 2) {
        printf("\n  Result: \n  - Your number is a Prime Number.");
    } else {
        printf("\n  Result: \n  - Your number is NOT a Prime Number.");
    }
}

int main() {
    int task = 0, tries = 0;
    char name[100];
    char tryAgain = 'N';
    char repeatProgram = 'Y';

    do {
        menu(&task, name, &tries);

        switch(task) {
            case 1: {
                do {
                    printf("\n--------------------------------------");
                    fibonacci(name);
                    printf("\n\n  Hello %s \n  - Do you want to try again? Y|N: ", name);
                    tryAgain = readYesNo();
                } while(tryAgain == 'Y' || tryAgain == 'y');
            } break;
            case 2: {
                do {
                    printf("\n--------------------------------------");
                    factorial(name);
                    printf("\n\n  Hello %s \n  - Do you want to try again? Y|N: ", name);
                    tryAgain = readYesNo();
                } while(tryAgain == 'Y' || tryAgain == 'y');
            } break;
            case 3: {
                do {
                    printf("\n--------------------------------------");
                    product(name);
                    printf("\n\n  Hello %s \n  - Do you want to try again? Y|N: ", name);
                    tryAgain = readYesNo();
                } while(tryAgain == 'Y' || tryAgain == 'y');
            } break;
            case 4: {
                do {
                    printf("\n--------------------------------------");
                    occurence(name);
                    printf("\n\n  Hello %s \n  - Do you want to try again? Y|N: ", name);
                    tryAgain = readYesNo();
                } while(tryAgain == 'Y' || tryAgain == 'y');
            } break;
            case 5: {
                do {
                    printf("\n--------------------------------------");
                    prime(name);
                    printf("\n\n  Hello %s \n  - Do you want to try again? Y|N: ", name);
                    tryAgain = readYesNo();
                } while(tryAgain == 'Y' || tryAgain == 'y');
            } break;
            case 6: {
                printf("\n--------------------------------------");
                printf("\nEXIT");
                printf("\n\n Are you sure you want to exit? \n Y: Exit Program. \n N: Back to Menu \n Choose: ");
                repeatProgram = readYesNo();
            } break;
        }

        if(task != 6)
            printf("\n--------------------------------------\n");
        else if(repeatProgram == 'N' || repeatProgram == 'n')
            printf("\n--------------------------------------\n");

    } while(task != 6 || repeatProgram == 'N' || repeatProgram == 'n');

  printf("Thank you for using our program, %s", name);
    return 0;
}

// Navigate Git repo
// cd ~/storage/shared/Programs/Menu-Program

// Compile 
// gcc main.c -o main
// ./main
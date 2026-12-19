#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define NAME_SIZE 100

static void divider(void) {
    printf("\n--------------------------------------\n");
}

static void clearInput(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

static int readInt(void) {
    int value;
    while (scanf("%d", &value) != 1) {
        clearInput();
        printf("  Invalid input\n  - Try again: ");
    }
    return value;
}

int menu(char name[], int *askedName) {
    int task;

    printf("MENU PROGRAM\n");
    printf(" This Program is a list of multiple tasks at once.\n\n");
    printf("  1. FIBONACCI\n");
    printf("  2. FACTORIAL\n");
    printf("  3. PRODUCT\n");
    printf("  4. OCCURRENCE\n");
    printf("  5. PRIME\n");
    printf("  6. EXIT\n\n");

    if (!*askedName) {
        printf("  Enter your name: ");
        fgets(name, NAME_SIZE, stdin);
        name[strcspn(name, "\n")] = '\0';
        *askedName = 1;
    }

    printf("  Hello, %s\n", name);
    printf("  - Enter the number of your chosen task: ");
    task = abs(readInt());

    while (task < 1 || task > 6) {
        printf("\n  Invalid input, %s\n", name);
        printf("  - Try again (1-6): ");
        task = abs(readInt());
    }
    return task;
}

void fibonacci(char name[]) {
    int terms;
    long long a = 0, b = 1;

    printf("\nFIBONACCI\n");
    printf(" This program displays the Fibonacci sequence based on the number you enter.\n\n");

    printf("  Hello, %s\n", name);
    printf("  - Enter a number: ");
    terms = abs(readInt());

    printf("\n  - Result:\n      ");
    for (int i = 1; i <= terms; i++) {
        printf("%lld", a);
        if (i < terms)
            printf(", ");
        long long next = a + b;
        a = b;
        b = next;
    }
    printf("\n");
}

void factorial(char name[]) {
    int num;
    unsigned long long result = 1;

    printf("\nFACTORIAL\n");
    printf(" This program displays the Factorial answer based on the number you enter.\n\n");

    printf("  Hello, %s\n", name);
    printf("  - Enter a number: ");
    num = abs(readInt());

    for (int i = 2; i <= num; i++)
        result *= i;

    printf("\n  - Result:\n      %llu\n", result);
}

void product(char name[]) {
    int num1, num2;
    long long product = 0;

    printf("\nPRODUCT (using Addition)\n");
    printf(" This program reads 2 inputs and finds the multiplication of them using addition.\n\n");

    printf("  Hello, %s\n", name);
    printf("  - Enter your first number: ");
    num1 = readInt();

    printf("  - Enter your second number: ");
    num2 = readInt();

    int count = abs(num2);
    for (int i = 1; i <= count; i++)
        product += num1;

    if (num2 < 0)
        product = -product;

    printf("\n  - Result:\n      %lld\n", product);
}

void occurrence(char name[]) {
    int num, digit, counter = 0;

    printf("\nOCCURRENCE\n");
    printf(" This program reads 2 inputs, a Number and a Digit.\n");
    printf(" Then it will check how many times the digit occurred in the Number.\n\n");

    printf("  Hello, %s\n", name);
    printf("  - Enter a number: ");
    num = readInt();

    printf("  - Enter a digit: ");
    digit = readInt();

    int temp = abs(num);
    do {
        if (temp % 10 == digit)
            counter++;
        temp /= 10;
    } while (temp > 0);

    printf("\n  - Result:\n");
    printf("      The occurrence of digit %d to the number %d is %d\n", digit, num, counter);
}

void prime(char name[]) {
    int num, isPrime;

    printf("\nPRIME NUMBER\n");
    printf(" This program checks if the number is a Prime Number or not.\n\n");

    printf("  Hello, %s\n", name);
    printf("  - Enter a number: ");
    num = readInt();

    isPrime = (num >= 2);
    for (int i = 2; isPrime && (long long)i * i <= num; i++) {
        if (num % i == 0)
            isPrime = 0;
    }

    printf("\n  - Result:\n");
    if (isPrime)
        printf("      Your number is a Prime Number.\n");
    else
        printf("      Your number is NOT a Prime Number.\n");
}

int main() {
    char name[NAME_SIZE] = "";
    int askedName = 0;
    void (*tasks[])(char[]) = { fibonacci, factorial, product, occurrence, prime };

    while (1) {
        int task = menu(name, &askedName);

        if (task == 6) {
            char repeatProgram;

            divider();
            printf("EXIT\n");
            printf(" Are you sure you want to exit?\n");
            printf("  Y: Exit Program.\n");
            printf("  N: Back to Menu\n");
            printf("  Choose: ");
            scanf(" %c", &repeatProgram);

            if (repeatProgram == 'N' || repeatProgram == 'n') {
                divider();
                continue;
            }
            break;
        }

        char tryAgain;
        do {
            divider();
            tasks[task - 1](name);
            printf("\n  Hello, %s\n", name);
            printf("  - Do you want to try again? Y|N: ");
            scanf(" %c", &tryAgain);
        } while (tryAgain == 'Y' || tryAgain == 'y');

        divider();
    }

    return 0;
}

// Navigate Git repo
// cd ~/storage/shared/MenuProgram

// Compile 
// gcc main.c -o main
// ./main
// Basic calculator-like program written in C.
#include <stdio.h>

// Finds the given number is prime or not.
int isPrime(int n) {
    if (n <= 1) {return 0;}
    if (n == 2) {return 1;}
    if (n % 2 == 0) {return 0;}

    for (int i =3; i <= n / i; i += 2) {
        if (n % i == 0) {return 0;}
    }

    return 1;
}

// Calculates GCD using Euclidean algorithm.
int GCD(int a, int b) {
    while (b != 0) {
        int tempnum = b;
        b = a % b;
        a = tempnum;
    }
    return a;
}

// Calculates LCM using GCD.
int LCM(int a, int b) {
    int lcm = a / GCD(a, b) * b;
    return lcm;
}

// Prime factorializes a number.
void primeFactorization (int n) {
    int first = 1;
    printf("%d = ", n);

    for (int i = 2; i <= n / i; i++) {
        int count = 0;
        while (n % i == 0) {
            n = n / i;
            count++;
        }

        if (count > 0) {
            if (!first) printf(" * ");
            printf("%d", i);
            if (count > 1) printf("^%d", count);
            first = 0;
        }
    }

    if (n > 1) {
        if (!first) printf(" * ");
        printf("%d", n);
    }
    
    printf("\n");
}

// Lists divisors of the given number.
void listDivisors(int n) {
    int i;
    int count = 0;

    for (i = 1; i * i <= n; i++) {
        if (n % i == 0) printf("%d ", i);
    }

    for (i = i - 1; i >= 1; i--) {
        if (n % i == 0 && i != n / i) printf("%d ", n / i);
    }
    
    if (isPrime(n)) printf("\n%d is a prime number.", n);
    printf("\n");
}

// Main menu ASCII art. (Only vibecoded thing lol I don't have time for doing ASCII art.)
void printBanner(void) {
    printf("+===========================================+\n");
    printf("|    _   _                 _                |\n");
    printf("|   | \\ | |_   _ _ __ ___ | |__   ___ _ __  |\n");
    printf("|   |  \\| | | | | '_ ` _ \\| '_ \\ / _ \\ '__| |\n");
    printf("|   | |\\  | |_| | | | | | | |_) |  __/ |    |\n");
    printf("|   |_| \\_|\\__,_|_| |_| |_|_.__/ \\___|_|    |\n");
    printf("|                L   A   B                  |\n");
    printf("+===========================================+\n");
    printf("|  1. Primality test                        |\n");
    printf("|  2. GCD / LCM                             |\n");
    printf("|  3. Prime factorization                   |\n");
    printf("|  4. List divisors                         |\n");
    printf("|  0. Exit                                  |\n");
    printf("+===========================================+\n");
}

// Main function.
int main() {
    int selection;
    printBanner();
    scanf("%d", &selection);
    switch (selection) {
        case 1:
            int pri_num; // isPrime frontend.
            printf("Enter a number: ");
            scanf("%d", &pri_num);
            int pnresult = isPrime(pri_num);
            if (pnresult == 1) {
                printf("\n%d is a prime number.\n", pri_num);
            } else if (pnresult == 0) {
                printf("\n%d is not a prime number.\n", pri_num);
            } else {
                printf("Invalid input, please run the program again.\n");
                return 1;
            }
            printf("\n");
            return 0;
        
        case 2: // GCD LCM frontend.
            int a, b;
            printf("Enter two numbers: ");
            scanf("%d%d", &a, &b);
            int gcd = GCD(a, b);
            int lcm = LCM(a, b);
            printf("\nGCD of %d and %d is %d.", a, b, gcd);
            printf("\nLCM of %d and %d is %d.", a, b, lcm);
            printf("\n");
            return 0;

        case 3:
            int pf_num; // Prime factorization frontend.
            printf("Enter a number: ");
            scanf("%d", &pf_num);
            primeFactorization(pf_num);
            return 0;

        case 4:
            int ld_num; // List divisors frontend.
            printf("Enter a number: ");
            scanf("%d", &ld_num);
            listDivisors(ld_num);
            return 0;
        default:
            printf("Unknown option.");
            return 1;
    }
    return 0;
}

/*
  Final Project for my Programming 1 class, do whatever you want with it.
  https://github.com/WindowsXPSP1
  
  (If it up to me I'd create a .h file to put all other functions in just to make main code a bit cleaner.)
*/

/*
Code= Input a number and give its factorial.
NAME= Shubham
BCA Shift1
DATE- 10/10/25

*/
#include <stdio.h>

int main() {
    int n, i;
    int factorial = 1;

    printf("Enter an integer: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
        {
            factorial *= i;
        }
        printf("Factorial of %d is %d", n, factorial);
    }


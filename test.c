#include <stdio.h>
#include "abc.h"

int main() {
    
    printf("Max value: %d\n", max(15, 25));
    printf("Min value: %d\n", min(15, 25));
    
    if(isprime(17)) {
        printf("17 is a prime number\n");
    } else {
        printf("17 is not a prime number\n");
    }
    
    if(isOdd(7)) {
        printf("7 is odd\n");
    }
    else
        printf("7 is not odd\n");
    
    if(isEven(8)) {
        printf("8 is even\n");
    }
    else
        printf("8 is not even\n");
    
    printf("Digit sum of 1234: %d\n", digitSum(1234));
    printf("Reverse of 12345: %d\n\n", reverseNumber(12345));

    
    printf("Decimal 25 to Binary: ");
    decimalToBinary(25);
    printf("\n");

    printf("Binary 11001 to Decimal: %d\n", binaryToDecimal(11001));

    printf("Decimal 100 to Octal: ");
    decimalToOctal(100);
    printf("\n");

    printf("Decimal 255 to Hexadecimal: ");
    decimalToHexadecimal(255);
    printf("\n\n");

    printf("Factorial of 5: %lld\n", factorial(5));
    printf("GCD of 12 and 18: %d\n", gcd(12, 18));
    printf("LCM of 12 and 18: %d\n", lcm(12, 18));
    printf("Power 2^5: %.2f\n", power(2, 5));
    
    if(palindrome(121)) {
        printf("121 is palindrome\n");
    }
    else
        printf("121 is not palindrome\n");
    printf("\n");


    printf("7th Fibonacci number: %lld\n", nthFibonacci(7));
    printf("Digits in 987654: %d\n", countDigits(987654));
    printf("Absolute value of -45: %d\n", absV(-45));
    
    int x = 10, y = 20;
    printf("Before swap: x = %d, y = %d\n", x, y);
    customswap(&x, &y);
    printf("After swap: x = %d, y = %d\n", x, y);

    return 0;
}

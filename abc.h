#ifndef ABC_H
#define ABC_H

#include <stdio.h>
#include <stdbool.h>
#include <math.h>


int absV(int n);
int max(int a, int b);
int min(int a, int b);
bool isprime(int n);
bool isOdd(int n);
bool isEven(int n);
int digitSum(int n);
int reverseNumber(int n);
double power(double base, int exp);
void decimalToBinary(int n);
int binaryToDecimal(long long n);
void decimalToOctal(int n);
void decimalToHexadecimal(int n);
long long factorial(int n);
int gcd(int a, int b);
int lcm(int a, int b);
bool palindrome(int n);
void customswap(int *a, int *b);
int countDigits(int n);
long long nthFibonacci(int n);



int absV(int n) {
    if (n<0)
        return (n*(-1));
    
    return n;
}

int max(int a, int b) {
    if(a>b)
        return a;
    else
        return b;
}

int min(int a, int b) {
    if(a>b)
        return b;
    else
        return a;
}


bool isprime(int n) {
    if (n <= 1) 
        return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return false;
    }
    return true;
}


bool isOdd(int n) {
    if(n%2 != 0)
        return true;
    else
        return false;
}

bool isEven(int n) {
    if(n%2 == 0)
        return true;
    else
        return false;
}


int digitSum(int n) {
    int sum = 0;
    n = absV(n);
    while (n > 0) {
        sum += (n % 10);
        n /= 10;
    }
    return sum;
}

int reverseNumber(int n) {
     long long int rev = 0;
    int sign=1 ;
    if(n<0)
        sign= -1;
    n = absV(n);
    while (n > 0) {
        rev = rev * 10 + (n % 10);
        n /= 10;
    }
    return rev * sign;
}

double power(double base, int exp) {
    double res = 1.0;
    int absExp = absV(exp);
    for (int i = 0; i < absExp; i++) {
        res *= base;
    }
    if (exp < 0) return 1.0 / res;
    return res;
}

void decimalToBinary(int n) {
    if (n == 0) {
        printf("0");
        return;
    }
    int binary[32];
    int i = 0;
    while (n > 0) {
        binary[i] = n % 2;
        n = n / 2;
        i++;
    }
    for (int j = i - 1; j >= 0; j--) {
        printf("%d", binary[j]);
    }
}

int binaryToDecimal(long long n) {
    int decimal = 0, i = 0, rem;
    while (n != 0) {
        rem = n % 10;
        n /= 10;
        decimal += rem * power(2, i);
        i++;
    }
    return decimal;
}

void decimalToOctal(int n) {
    if (n == 0) {
        printf("0");
        return;
    }
    int octal[32];
    int i = 0;
    while (n > 0) {
        octal[i] = n % 8;
        n = n / 8;
        i++;
    }
    for (int j = i - 1; j >= 0; j--) {
        printf("%d", octal[j]);
    }
}

void decimalToHexadecimal(int n) {
    if (n == 0) {
        printf("0");
        return;
    }
    char hex[32];
    int i = 0;
    while (n > 0) {
        int temp = n % 16;
        if (temp < 10) {
            hex[i] = temp + 48;
        } else {
            hex[i] = temp + 55; 
        }
        n = n / 16;
        i++;
    }
    for (int j = i - 1; j >= 0; j--) {
        printf("%c", hex[j]);
    }
}


long long factorial(int n) {
    if (n < 0) return -1;
    long long fact = 1;
    for (int i = 1; i <= n; i++) {
        fact *= i;
    }
    return fact;
}

int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int lcm(int a, int b) {
    if (a == 0 || b == 0) return 0;
    return (a * b) / gcd(a, b);
}


bool palindrome(int n) {
    if (n < 0) return false;
    return n == reverseNumber(n);
}

void customswap(int *a, int *b) {
    int temp = *a; 
    *a = *b;        
    *b = temp;     
}

int countDigits(int n) {
    if (n == 0) return 1;
    int count = 0;
    n = absV(n);
    while (n > 0) {
        count++;
        n /= 10;
    }
    return count;
}


long long nthFibonacci(int n) {
    if (n <= 0) return 0;
    if (n == 1) return 1;
    
    long long a = 0, b = 1, c;
    for (int i = 2; i <= n; i++) {
        c = a + b;
        a = b;
        b = c;
    }
    return b;
}

#endif 
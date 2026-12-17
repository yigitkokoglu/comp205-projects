#include <cstdio>
#include <climits> 
#include <cfloat>
#include "analyze_functions.h"

// climits and cfloat is needed for the size table function.


/*
    this function will print the sizeof 
    values of basic c++/c data types,
    also they will print their MIN/MAX
    values.

    this function doesnt take in any parameters,
    and it doesnt return anything. it just prints.
*/

void printTypeSizeTable() {

    printf("%-10s %5s %22s %22s %22s\n", "type", "size", "signed min", "signed max", "unsigned max");
    printf("%-10s %5zu %22d %22d %22u\n", "char" , sizeof(char) ,SCHAR_MIN, SCHAR_MAX, UCHAR_MAX);
    printf("%-10s %5zu %22d %22d %22u\n", "short" , sizeof(short) ,SHRT_MIN, SHRT_MAX, USHRT_MAX);
    printf("%-10s %5zu %22d %22d %22u\n", "int" , sizeof(int) ,INT_MIN, INT_MAX, UINT_MAX);
    printf("%-10s %5zu %22ld %22ld %22lu\n", "long" , sizeof(long) ,LONG_MIN, LONG_MAX, ULONG_MAX);
    printf("%-10s %5zu %22lld %22lld %22llu\n", "long long" , sizeof(long long) ,LLONG_MIN, LLONG_MAX, ULLONG_MAX);
    printf("%-10s %5zu %22e %22e %22s\n", "float" , sizeof(float) , -FLT_MAX, FLT_MAX, "-");
    printf("%-10s %5zu %22e %22e %22s\n", "double" , sizeof(double) , -DBL_MAX, DBL_MAX, "-");

}

/*

    this isEven function is a basic function that
    checks whether our number is even or not
    if our check equals 0 (== 0), our number is even.
    if not, its odd.

    if its even we return true, if it isnt we return
    false.

    parameters: n (an int)
    returns true or false
*/
bool isEven(int n) {
    
    if(n % 2 == 0) {
        return true;
    } else {
        return false;
    }
}

/*

    isPrime decides if the given number is prime or not
    if n < 2, nothing below 2 (including negatives) arent
    prime, then the program starts at i = 2 and loops while
    i is smaller/equal to n (the given number) / i, then checks
    if i is a divisor of n, if it is, return false, otherwise 
    return true;

    parameters: n (an int)
    returns true or false
*/

bool isPrime(int n) {

    if(n < 2) return false;

    for (int i = 2; i <= n / i; i++) {
        if (n % i == 0)
            return false;
    }

    return true;


}

/*
    isPerfect checks for if the number is a perfect number or not.
    it uses the same logic as isPrime to check whether the current 
    looping number (i) is a divisor of n, if so we add it to a sum
    we set as 0, and in the end IF sum == n, we return true, if not,
    we return false.

    parameters: n
    returns true or false.
*/

bool isPerfect(int n) {

    int sum = 0;

    if(n <= 1) return false;

    for(int i = 1; i <= n / 2; i++) {
        if(n % i == 0) {
            sum += i;
            if(sum > n) break;
        }
    }

    if(sum != n) {
        return false;
    } else {
        return true;
    }
}


bool isPalindrome(int n) {

    int reversed = 0;
    int init = n;
    int length = countDigits(n);

    for(int i = 0; i < length; i++, n /= 10) { 
        reversed = reversed * 10 + n % 10; // son basamagi reversed'in sonuna ekle
    }

    if(reversed == init) {
        return true;
    } else {
        return false;
    }

}

/*

    Buraya countDigits yazilicak.


*/

int countDigits(int n) {

    int count = 0;

    if(n == 0) return 1;

    while(n != 0) {
        n = n / 10; // / ile son basamagi silersin, % ile son basamagi alirsin.
        count++;
    }

    return count;
}

/*

    buraya digitSum yazilicak

*/

int digitSum(int n) {

    int sum = 0;

    if(n < 0) n = -n; // negatifse pozitif yap, digitlerin toplami pozitif ciksin

    while(n != 0) {
        sum += n % 10; // son basamagi topla
        n = n / 10; // son basamagi sil
    }

    return sum;

}

/*

    readInt buraya yazilicak

*/

int readInt() {

    int value;

    while(true) {
        
        int result = scanf("%d", &value);
        if(result == 1) {
            return value;
        
        } else if(result == EOF) {
            return 0;

        } else if(result != 1) {
            printf("invalid input, please enter a number.\n");
            int c;
            while ((c = getchar()) != '\n' && c != EOF) {
            
            }
        }
    }


}

bool isPositive(int n) {
    if(n > 0) {
        return true;
    } else {
        return false;
    }
}


void analyzeNumber() {
    printf("%-12s: ", "enter number");
    int num = readInt();

    if(isPositive(num)) {
        printf("%-12s: %s\n", "sign", "positive");
    } else if(num == 0) {
        printf("%-12s: %s\n", "sign", "zero - no sign");
    } else {
        printf("%-12s: %s\n", "sign", "negative");
    }

    if(isEven(num)) {
        printf("%-12s: %s\n", "even", "yes");
    } else {
        printf("%-12s: %s\n", "even", "no");
    }

    if(isPrime(num)) {
        printf("%-12s: %s\n", "prime", "yes");
    } else {
        printf("%-12s: %s\n", "prime", "no");
    }

    if(isPerfect(num)) {
        printf("%-12s: %s\n", "perfect", "yes");
    } else {
        printf("%-12s: %s\n", "perfect", "no");
    }

    if(isPalindrome(num)) {
        printf("%-12s: %s\n", "palindrome", "yes");
    } else {
        printf("%-12s: %s\n", "palindrome", "no");
    }

    printf("%-12s: %d\n", "digits", countDigits(num));
    printf("%-12s: %d\n", "digits' sum", digitSum(num));
    
}

void printBinary(unsigned int n) {

    if(n == 0) {
        printf("0");
        return;
    }

    bool started = false; 

    for(int i = 31; i >= 0; i--) {

        int bit = (n >> i) & 1;

        if(bit == 1) started = true;

        if(started) {
            printf("%d", bit);
        }
    
    }
}

void baseConverter() {

    printf("number: ");
    int num = readInt();

    if(num < 0) {
        printf("enter a positive number.\n");
        return;
    }

    printf("%-10s: ", "base 2");
    printBinary(num);

    printf("\n%-10s: %o\n", "base 8", num);

    printf("%-10s: %X\n", "base 16", num);

}

int countOnes(unsigned int n) {
    int count = 0;

    while(n != 0) {
        if(n & 1) count++;
        n = n >> 1;
    }

    return count;
}

int setBit(int num, int bit) {
    return num | (1 << bit);
}

int clearBit(int num, int bit) {
    return num & ~(1 << bit);
}

int toggleBit(int num, int bit) { 
    return num ^ (1 << bit);
}

void printResult(const char *label, int value) {
    printf("%-8s = %11d  binary: ", label, value);
    printBinary(value);
    printf("\n");
}

void bitOperations() {
    printf("enter a: ");
    int a = readInt();

    printf("enter b: ");
    int b = readInt();

    printResult("a & b", a & b);
    printResult("a | b", a | b);
    printResult("a ^ b", a ^ b);
    printResult("~a", ~a);

    if (b >= 0 && b <= 31) {
        printResult("a << b", (int)((unsigned int)a << b));
        printResult("a >> b", a >> b);
    } else {
        printf("shift amount (second number) must be 0 to 31, shifts skipped.\n");
    }

    printf("ones in a: %d\n", countOnes(a));

    printf("bit position (0-31): ");
    int pos = readInt();
    if (pos < 0 || pos > 31) {
        printf("bit position must be between 0 and 31.\n");
        return;
    }

    printResult("set", setBit(a, pos));
    printResult("clear", clearBit(a, pos));
    printResult("toggle", toggleBit(a, pos));

}
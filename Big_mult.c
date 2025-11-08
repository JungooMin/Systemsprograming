#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX_DIGITS 20

void big_mult(char* num1, char* num2, int* result) {
    int len1 = strlen(num1);
    int len2 = strlen(num2);
    
    for (int i = 0; i < MAX_DIGITS; i++) {
        result[i] = 0;
    }
    
    for (int i = len1 - 1; i >= 0; i--) {
        for (int j = len2 - 1; j >= 0; j--) {
            int digit1 = num1[i] - '0';
            int digit2 = num2[j] - '0';
            int pos = (len1 - 1 - i) + (len2 - 1 - j);
            result[pos] += digit1 * digit2;
        }
    }
    
    for (int i = 0; i < MAX_DIGITS - 1; i++) {
        if (result[i] >= 10) {
            result[i + 1] += result[i] / 10;
            result[i] = result[i] % 10;
        }
    }
}

void print_hex(int* result) {
    int start = MAX_DIGITS - 1;
    while (start > 0 && result[start] == 0) {
        start--;
    }

    unsigned long long value = 0;
    for (int i = start; i >= 0; i--) {
        value = value * 10 + result[i];
    }

    printf("0x%llX\n", value);
}

int main() {
    char num1[20], num2[20];
    int result[MAX_DIGITS];
    
    printf("첫 번째 수를 입력하세요: ");
    scanf("%s", num1);
    
    printf("두 번째 수를 입력하세요: ");
    scanf("%s", num2);
    
    big_mult(num1, num2, result);
    
    print_hex(result);
    
    return 0;
}
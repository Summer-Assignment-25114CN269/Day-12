#include <stdio.h>

int main() {
    int n, num, reverse = 0, remainder;
    printf("Enter a number:");
    scanf("%d", &n);

    num = n;
    while (num != 0) {
        remainder = num % 10;
        reverse = reverse * 10 + remainder;
        num /= 10;
    }
    if (n == reverse)
        printf("%d is a palindrome.", n);
     else 
        printf("%d is not a palindrome.", n);
        
        return 0;
}
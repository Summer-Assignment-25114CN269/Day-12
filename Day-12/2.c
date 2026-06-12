#include <stdio.h>
#include <math.h>

int isArmstrong(int num) {
    int OriginalNum = num;
    int sum = 0;
    int digits = (int)log10(num)+ 1;

    while(num > 0) {
        int lastdigit = num % 10;
        sum += pow(lastdigit, digits);
        num /= 10;
    }
    return (OriginalNum == sum);

}

int main() {
    int num = 154;
    if (isArmstrong(num)) {
        printf("%d is an Armstrong number.\n", num);
    } else {
        printf("%d is not an Armstrong number.\n", num);
    }
    return 0;
}
#include <stdio.h>

int main() {
    int num, originalNum;
    int digit;
    int sum = 0;

    // Ask the user to enter a number
    printf("Enter a number: ");
    scanf("%d", &num);

    // Store the original number because 'num' will change
    originalNum = num;

    // Extract each digit and calculate the sum of cubes
    while (num > 0)
    {
        digit = num % 10;                  // Get the last digit
        sum = sum + (digit * digit * digit); // Add cube of the digit
        num = num / 10;                    // Remove the last digit
    }

    // Compare the calculated sum with the original number
    if (sum == originalNum)
    {
        printf("%d is an Armstrong Number.\n", originalNum);
    }
    else
    {
        printf("%d is NOT an Armstrong Number.\n", originalNum);
    }

    return 0;
}
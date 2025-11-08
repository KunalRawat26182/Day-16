#include <stdio.h>

int main() {
    int n, original, reversed = 0, remainder;

    printf("Enter a number: ");
    scanf("%d", &n);

    original = n; // Store the original number

    // Reverse the number
    while (n != 0) {
        remainder = n % 10;
        reversed = reversed * 10 + remainder;
        n = n / 10;
    }

    // Check if palindrome
    if (original == reversed)
        printf("Palindrome");
    else
        printf("Not palindrome");

    return 0;
}

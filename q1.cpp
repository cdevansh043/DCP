// Write a program to print the sum of all odd digits and sum of all even digits of a number.
//
// What is the time and space complexity of your code.

#include <iostream>

int main() {
    int n;
    std::cin >> n;
    n = abs(n);
    int oddSum = 0;
    int evenSum = 0;
    while (n > 0) { // O(n)
        int digit = n % 10;
        if (digit % 2 == 0) {
            evenSum += digit;
        }else {
            oddSum += digit;
        }
        n = n / 10;
    }
    std::cout << "Odd Sum: " << oddSum << std::endl << "Even Sum: " << evenSum << std::endl;

    return 0;
}
#include <iostream>
#include <limits>

// Sum of Natural Numbers
// Ask for a positive integer n and compute the sum of all numbers from 1 to n using a loop.

/*
 * 1. Ask user input
 * 2. Create cursum variable
 * 3. Compute sum
 *
 *
 */

int main() {

    long userValue = 0;

    std::cout << "Enter a number: ";

    std::cin >> userValue;

    auto curSum = 0;

    for (int i = 1; i <= userValue; i++) {
        curSum += i;
    }

    std::cout << "Answer issss: " << curSum << std::endl;
    return 0;
}
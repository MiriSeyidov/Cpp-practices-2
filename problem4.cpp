#include <iostream>

int main() {
    int a;
    
    // Read the input number
    std::cout << "Enter a natural number: ";
    std::cin >> a;

    // Step 1: Find the maximum digit
    int b = a;
    int c = 0;

    // Traverse the number to find the maximum digit
    while (a > 0) {
        int d = b % 10;   //qaliq
        if (d > c) {
            c = d;
        }
        a /= 10;
    }

    // Restore the original number
    a = b;

    // Step 2: Count occurrences of the maximum digit
    int count = 0;

    while (a > 0) {
        int d = a % 10;
        if (d == c) {
            ++count;
        }
        a /= 10;
    }

    // Print the count of occurrences
    std::cout << count << std::endl;

    return 0;
}
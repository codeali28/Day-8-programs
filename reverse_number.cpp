// Write a C++ program to reverse a given integer
// using a loop.

#include <iostream>
using namespace std;
int main() {
    int num, original, reverse = 0, remainder;

    cout << "Enter a number: ";
    cin >> num;

    original = num;

    // Loop to reverse the number
    while(num != 0) {
        remainder = num % 10;
        reverse = reverse * 10 + remainder;
        num = num / 10;
    }
    cout << "Reverse of " << original << " = " << reverse;
    return 0;
}

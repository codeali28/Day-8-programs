// Write a C++ program to count the number of digits
// in a given integer using a loop.

#include <iostream>
using namespace std;

int main() {
    int num, original, count = 0;

    cout << "Enter a number: ";
    cin >> num;

    original = num;

    // Loop to count digits
    while(num != 0) {
        num = num / 10;
        count++;
    }
    cout << "Number of digits in " << original << " = " << count;
    return 0;
}

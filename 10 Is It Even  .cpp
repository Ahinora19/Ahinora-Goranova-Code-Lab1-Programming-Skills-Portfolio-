
#include <iostream>
#include <string>
using namespace std;

// Function to check if number is even or odd
string checkEven(int num) {
    if (num % 2 == 0) {
        return "The provided number is even";
    } else {
        return "The provided number is odd";
    }
}

int main() {
    int number;

    // Ask user for a number
    cout << "Enter a number: ";
    cin >> number;

    // Call function and display result
    cout << checkEven(number) << endl;

    return 0;
}


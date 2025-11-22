
#include <iostream>
#include <string>
using namespace std;

int main() {
    // Declare and initialize the array
    string names[] = {"Jake", "Zac", "Ian", "Ron", "Sam", "Dave"};
    int size = 6; // Number of elements in the array

    // Search term
    string searchTerm = "Sam";
    bool found = false; // Flag to track if the name is found

    // Loop through the array
    for (int i = 0; i < size; i++) {
        if (names[i] == searchTerm) { // Compare each element with searchTerm
            cout << searchTerm << " found at index " << i << endl;
            found = true;
            break; // Exit loop once found
        }
    }

    // If not found, display message
    if (!found) {
        cout << searchTerm << " not found in the array." << endl;
    }

    return 0;
}

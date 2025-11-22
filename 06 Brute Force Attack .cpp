#include <iostream> // I/O
#include <string>   // String support

using namespace std;

int main() {
    // Correct password definition
    const string CORRECT_PASSWORD = "12345";
    
    // User input variable
    string userAttempt;
    
    // Initial messages
    cout << "You approach the safe. Enter the 5-digit password to open it." << endl;
    cout << "----------------------------------------------------------" << endl;
    
    // Loop until correct password is found
    while (userAttempt != CORRECT_PASSWORD) {
        // Prompt user
        cout << "Attempt: ";
        // Read input
        cin >> userAttempt;
        
        // Check if wrong
        if (userAttempt != CORRECT_PASSWORD) {
            // Failure message
            cout << "Access Denied. Try again." << endl;
        }
    }
    
    // Success message after loop breaks
    cout << "----------------------------------------------------------" << endl;
    cout << "SUCCESS! Welcome to the Secure Area. The safe is open!" << endl;

    return 0; // Exit
}
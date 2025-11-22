#include <iostream> // For console I/O

using namespace std; // Standard namespace

int main() {
    int monthNumber; // Variable to store the user's month number

    // Prompt user for input
    cout << "Enter the month number (1 for January, 12 for December): ";
    cin >> monthNumber; 

    // Use a switch statement to check the month number
    switch (monthNumber) {
        // Months with 31 days
        case 1:  // January
        case 3:  // March
        case 5:  // May
        case 7:  // July
        case 8:  // August
        case 10: // October
        case 12: // December
            cout << "That month has 31 days." << endl;
            break; // Exit the switch block

        // Months with 30 days
        case 4:  // April
        case 6:  // June
        case 9:  // September
        case 11: // November
            cout << "That month has 30 days." << endl;
            break;

        // February (28 or 29 days)
        case 2: // February
            // Note: For simplicity, we use 28 days here. 
            // A full check for a leap year (29 days) requires checking the year.
            cout << "That month typically has 28 days (or 29 in a leap year)." << endl;
            break;

        // Handle invalid input
        default:
            cout << "Invalid month number. Please enter a number between 1 and 12." << endl;
            break;
    }

    return 0; // End program successfully
}
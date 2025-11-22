#include <iostream> // For console I/O
#include <string>   // For using strings

using namespace std; // Standard namespace

int main() {
    string userAnswer;
    string correctAnswer = "Paris"; // Set the correct answer

    // Ask the user the question
    cout << "Question: What is the capital of France?" << endl;
    cout << "Your answer: ";

    // Read the user's input
    cin >> userAnswer;

    // Check if the answer is correct
    if (userAnswer == correctAnswer) {
        // Output for correct answer
        cout << "Your answer was correct!" << endl;
    } else {
        // Output for incorrect answer
        cout << "Your answer was wrong. The capital of France is Paris." << endl;
    }

    return 0; // End program
}
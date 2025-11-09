#include <iostream>
#include <cstdlib>  // for rand() and srand()
#include <ctime>    // for time()
using namespace std;

int main() {
    // Seed the random number generator
    srand(time(0));

    // Generate a random number between 1 and 100
    int secretNumber = rand() % 100 + 1;
    int guess;
    int attempts = 0;

    cout << "=== Number Guessing Game ===" << endl;
    cout << "I have selected a number between 1 and 100." << endl;
    cout << "Can you guess it?" << endl;

    // Loop until the user guesses correctly
    do {
        cout << "\nEnter your guess: ";
        cin >> guess;
        attempts++;

        if (guess > secretNumber)
            cout << "Too high! Try again." << endl;
        else if (guess < secretNumber)
            cout << "Too low! Try again." << endl;
        else
            cout << "\n?? Congratulations! You guessed the number in " 
                 << attempts << " attempts!" << endl;

    } while (guess != secretNumber);

    return 0;
}


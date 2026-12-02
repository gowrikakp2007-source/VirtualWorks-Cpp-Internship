
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {

    int secretNumber, guess;
    int attempts = 0;

    // Generate a random number
    srand(time(0));
    secretNumber = rand() % 100 + 1;

    cout << "================================\n";
    cout << "       NUMBER GUESSING GAME\n";
    cout << "================================\n";

    cout << "Guess a number between 1 and 100.\n";

    do {
        cout << "\nEnter your guess: ";

        if (!(cin >> guess)) {
            cout << "Invalid input! Enter a number.\n";
            cin.clear();
            cin.ignore(10000, '\n');
            continue;
        }

        if (guess < 1 || guess > 100) {
            cout << "Please enter a number between 1 and 100.\n";
            continue;
        }

        attempts++;

        if (guess > secretNumber) {
            cout << "Too High! Try again.\n";
        }
        else if (guess < secretNumber) {
            cout << "Too Low! Try again.\n";
        }
        else {
            cout << "\nCongratulations! You guessed correctly.\n";
            cout << "Correct Number: " << secretNumber << endl;
            cout << "Total Attempts: " << attempts << endl;
        }

    } while (guess != secretNumber);

    cout << "\nThank you for playing!\n";

    return 0;
}

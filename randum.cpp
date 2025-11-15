#include <iostream>
#include <random>
using namespace std;

int main() {
    // Create random device and engine
    random_device rd;
    mt19937 myEngine(rd());

    // Create a uniform distribution for integers 1–100
    uniform_int_distribution<int> randomInt(1, 100);

    // Generate the random number
    int number = randomInt(myEngine);
    int guess = 0;
    int guessCount = 0;

    cout << "Select a number between 1 and 100.\n";

    // Guessing loop
    do {
        cout << "Enter your guess: ";
        cin >> guess;
        guessCount++;

        if (guess > number) {
            cout << "Too high, try again.\n";
        }
        else if (guess < number) {
            cout << "Too low, try again.\n";
        }
    } while (guess != number);

    // Correct guess
    cout << "Correct! You guessed the number in "
        << guessCount << " guesses.\n";

    return 0;
}


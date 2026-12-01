#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    srand(static_cast<unsigned int>(time(NULL)));

    int number = (rand() % 100) + 1;
    int guess;

    do {
        cout << "Enter guess between 1 and 100: ";
        cin >> guess;

        if (guess > number) {
            cout << "Guess lower" << endl;
        } else if (guess < number) {
            cout << "Guess higher" << endl;
        } else {
            cout << "You won!" << endl;
        }
    } while (guess != number);

    return 0;
}
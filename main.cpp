#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main () {
cout << "=============================" << endl;
cout << "     Number Guessing Game    " << endl;
cout << "=============================" << endl;

cout << "Welcome, player!" << endl;
cout << "I have selected a number between 1 and 100." << endl;
cout << "Can you guess it?"<< endl;

srand (time(0));
int secretNumber = rand() % 100 + 1;
int attempts = 0;
int guess;
cout << "Enter your guess: ";
cin >> guess;
attempts++;

while (guess != secretNumber) {
    if (guess < secretNumber) {
        cout << "Too low! Try again: ";
    } else {
        cout << "Too high! Try again: ";
    }
    cout << "Attempts: " << attempts << endl;
    attempts++;
    cin >> guess;
}

cout << "Congratulations! You guessed the number " << secretNumber << "!" << endl;
cout << "It took you " << attempts << " attempts." << endl;
cout << "Thanks for playing!" << endl;
return 0; 
}
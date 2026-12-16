
#include <iostream>
#include <string>
#include <cstdlib>
#include <cmath>
#include <ctime>

using namespace std;


// Define the available number signs.
enum enNumberSign {
    Positive = 1,
    Negative,
    Zero
};


// Read a positive integer from the user.
int ReadPositiveNumber(string Message) {
    int Number;

    do {
        cout << Message;
        cin >> Number;

        if (Number <= 0) {
            cout << "Invalid input! Please enter a positive number.\n";
        }

    } while (Number <= 0);

    return Number;
}


// Generate a random number within a specified range.
int GenerateRandomNumber(int From, int To) {
    return rand() % (To - From + 1) + From;
}


// Fill the array with random numbers between -100 and 100.
void FillArrayWithRandomNumbers(int Array[100], int& ArrayLength) {

    ArrayLength = ReadPositiveNumber(
        "How many random numbers do you want to generate? "
    );

    for (int i = 0; i < ArrayLength; i++) {
        Array[i] = GenerateRandomNumber(-100, 100);
    }
}


// Display all array elements.
void PrintArray(const int Array[100], int ArrayLength) {

    for (int i = 0; i < ArrayLength; i++) {
        cout << Array[i] << " ";
    }

    cout << '\n';
}


// Check whether a number is positive, negative, or zero.
enNumberSign CheckNumberSign(int Number) {

    if (Number > 0) {
        return Positive;
    }

    if (Number < 0) {
        return Negative;
    }

    return Zero;
}


// Count the positive numbers in the array.
int CountPositiveNumbers(int Array[100], int ArrayLength) {

    int PositiveCount = 0;

    for (int i = 0; i < ArrayLength; i++) {

        if (CheckNumberSign(Array[i]) == Positive) {
            PositiveCount++;
        }
    }

    return PositiveCount;
}


// Main Function
int main() {

    // Initialize the random number generator.
    srand((unsigned)time(NULL));

    int Array[100], ArrayLength = 0;

    // Generate and display the random numbers.
    FillArrayWithRandomNumbers(Array, ArrayLength);

    cout << "Array elements: ";
    PrintArray(Array, ArrayLength);

    // Display the total number of positive elements.
    cout << "Number of Positive elements: "
         << CountPositiveNumbers(Array, ArrayLength);

    return 0;
}

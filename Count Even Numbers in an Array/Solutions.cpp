#include <iostream>
#include <string>
#include <cstdlib>
#include <cmath>

using namespace std;

enum enNumberType {
    Odd = 1,
    Even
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

// Fill the array with randomly generated numbers.
void FillArrayWithRandomNumbers(int Array[100], int& ArrayLength) {

    ArrayLength = ReadPositiveNumber(
        "How many random numbers do you want to generate? "
    );

    for (int i = 0; i < ArrayLength; i++) {
        Array[i] = GenerateRandomNumber(1, 100);
    }
}

// Display all elements of the array.
void PrintArray(const int Array[100], int ArrayLength) {

    for (int i = 0; i < ArrayLength; i++) {
        cout << Array[i] << " ";
    }

    cout << '\n';
}

// Determine whether a number is odd or even.
enNumberType CheckNumberType(int Number) {

    if (Number % 2 != 0) {
        return Odd;
    }

    return Even;
}

// Count the Even numbers in the array.
int CountEvenNumbers(int Array[100], int ArrayLength) {

    int EvenCount = 0;

    for (int i = 0; i < ArrayLength; i++) {

        if (CheckNumberType(Array[i]) == Even) {
            EvenCount++;
        }
    }

    return EvenCount;
}

// Main function.
int main() {

    srand((unsigned)time(NULL));

    int Array[100], ArrayLength = 0;

    // Fill the array with random numbers.
    FillArrayWithRandomNumbers(Array, ArrayLength);

    // Display the array elements.
    cout << "Array elements: ";
    PrintArray(Array, ArrayLength);

    // Display the total number of odd numbers.
    cout << "Number of even elements: "
        << CountEvenNumbers(Array, ArrayLength);

    return 0;
}

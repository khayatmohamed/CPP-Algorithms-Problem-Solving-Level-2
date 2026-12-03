
#include <iostream>
#include <string>
#include <random>
#include <limits>
#include <cstdlib>
#include <ctime>

using namespace std;


// Read and validate a non-negative number.
int readNumberPositive(string message) {
    int number;

    do {
        cout << message;
        cin >> number;

        if (number < 0) {
            cout << "Invalid input! Please enter a non-negative number.\n";
        }

    } while (number < 0);

    return number;
}


// Generate a random number within a specified range.
int randomNumber(int from, int to) {
    return rand() % (to - from + 1) + from;
}


// Fill the array with random numbers between 1 and 100.
void fillArrayWithNumbers(int Array[100], int& ArrayLength) {
    for (int i = 0; i < ArrayLength; i++) {
        Array[i] = randomNumber(1, 100);
    }
}


// Display all array elements.
void PrintArray(const int Array[100], int ArrayLength) {
    for (int i = 0; i < ArrayLength; i++) {
        cout << Array[i] << " ";
    }

    cout << '\n';
}


// Search for a number and return its index.
int ReturnNumberIndexInArray(int array[100], int arrayLength, int numberToSearch) {
    for (int i = 0; i < arrayLength; i++) {
        if (numberToSearch == array[i]) {
            return i;
        }
    }

    return -1;
}


// Check whether a number exists in the array.
bool IsNumberInArray(int array[100], int arrayLength, int numberToserachch) {
    return ReturnNumberIndexInArray(array, arrayLength, numberToserachch) != -1;
}


// Main Function
int main() {

    // Initialize the random number generator.
    srand((unsigned)time(NULL));

    int ArrayLength;
    int Array[100];
    int numberToSearch;

    // Read the number of elements to generate.
    ArrayLength = readNumberPositive("Enter the number of elements to generate : ");

    // Generate and display the random numbers.
    fillArrayWithNumbers(Array, ArrayLength);

    cout << "\nGenerated Array Elements:\n";
    PrintArray(Array, ArrayLength);

    // Read the number to search for.
    numberToSearch = readNumberPositive("\nEnter the number you want to search for: ");

    // Display the search results.
    cout << "\nSearch Value: " << numberToSearch << '\n';

    if (!IsNumberInArray(Array, ArrayLength, numberToSearch)) {
        cout << "The number was not found in the array.\n";
    }
    else {
        cout << "The number was found successfully.\n";
    }

    return 0;
}

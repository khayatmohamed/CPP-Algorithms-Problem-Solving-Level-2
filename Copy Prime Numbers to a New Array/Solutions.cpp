
#include <iostream>
#include <string>
#include <cstdlib>
#include <cmath>

using namespace std;

enum enPrimeNotPrime {
    Prime = 1,
    NotPrime
};


// Generate a random number within a specified range.
int randomNumber(int from, int to) {
    return rand() % (to - from + 1) + from;
}


// Fill the array with random numbers between 1 and 100.
void fillArrayWithRandoms(int array[100], int& arrayLength) {

    cout << "Enter number of element : ";
    cin >> arrayLength;

    for (int i = 0; i < arrayLength; i++)
    {
        array[i] = randomNumber(1, 100);
    }

}


// Add a new element to the end of the array.
void AddElementInArray(int number, int array[100], int& arrayLength) {

    arrayLength++;
    array[arrayLength - 1] = number;
}


// Check whether a number is prime or not.
enPrimeNotPrime checkPrimeNumber(int number) {

    if (number < 2) {
        return NotPrime;
    }

    for (int i = 2; i <= sqrt(number); i++)
    {
        if (number % i == 0) {
            return NotPrime;
        }
    }

    return Prime;
}


// Copy only prime numbers into the destination array.
void CopyPrimeNumbersToNewArray(int arraySource[100], int arrayDestination[100], int& arrayLength, int& arrayDestinationLength) {

    for (int i = 0; i < arrayLength; i++)
    {
        if (checkPrimeNumber(arraySource[i]) == Prime) {
            AddElementInArray(arraySource[i], arrayDestination, arrayDestinationLength);
        }
    }

}


// Display all array elements.
void PrintArray(const int Array[100], int ArrayLength) {

    for (int i = 0; i < ArrayLength; i++) {
        cout << Array[i] << " ";
    }

    cout << '\n';
}


// Main Function
int main() {

    int array[100];
    int arrayLength = 0;

    // Generate and display the original array.
    fillArrayWithRandoms(array, arrayLength);

    cout << "Array 1 elements :";
    PrintArray(array, arrayLength);

    int arrayDestination[100];
    int arraydestinationLength = 0;

    // Copy and display only prime numbers.
    CopyPrimeNumbersToNewArray(array, arrayDestination, arrayLength, arraydestinationLength);

    cout << "Array 2 Prime Numbers : ";
    PrintArray(arrayDestination, arraydestinationLength);

    return 0;
}

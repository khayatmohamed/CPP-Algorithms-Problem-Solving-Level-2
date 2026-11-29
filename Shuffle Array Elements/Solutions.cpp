
#include <iostream>
#include <string>
#include <random>
#include <limits>

using namespace std;


// Read and validate a non-negative number.
int readPositiveNumber(string message) {
    int number;

    do {
        cout << message;
        cin >> number;

        if (number < 0) {
            cout << "Invalid Input!";
        }

    } while (number < 0);

    return number;
}


// Generate a random number within a specified range.
int RandomNumber(int from, int to) {
    return rand() % (to - from + 1) + from;
}


// Swap two numbers using a temporary variable.
void Swap(int& a, int& b) {
    int temp;
    temp = a;
    a = b;
    b = temp;
}


// Fill the array with numbers from 1 to ArrayLength.
void FillArrayNumbers(int Array[100], int ArrayLength) {

    for (int i = 0; i < ArrayLength; i++)
    {
        Array[i] = i + 1;
    }

}


// Display all array elements.
void PrintArray(int Array[100], int ArrayLength) {

    for (int i = 0; i < ArrayLength; i++)
    {
        cout << Array[i] << " ";
    }

    cout << '\n';
}


// Shuffle the array by swapping random elements.
void ShuffleArray(int Array[100], int arrayLength) {

    for (int i = 0; i < arrayLength; i++)
    {
        int index1 = RandomNumber(0, arrayLength - 1);
        int index2 = RandomNumber(0, arrayLength - 1);

        swap(Array[index1], Array[index2]);
    }
}


// Main Function
int main()
{
    // Initialize the random number generator.
    srand((unsigned)time(NULL));

    int ArrayLength;
    int Array[100];

    // Read the number of array elements.
    ArrayLength = readPositiveNumber("Enter number of elements : ");

    // Fill the array with consecutive numbers.
    FillArrayNumbers(Array, ArrayLength);

    // Display the original array.
    cout << "Original Array : ";
    PrintArray(Array, ArrayLength);

    // Shuffle and display the array.
    ShuffleArray(Array, ArrayLength);

    cout << "Shuffled Array : ";
    PrintArray(Array, ArrayLength);

    return 0;
}

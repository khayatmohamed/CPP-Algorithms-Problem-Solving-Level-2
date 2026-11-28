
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
int randomNumber(int from, int to) {
    return rand() % (to - from + 1) + from;
}


// Fill the array with random numbers between 1 and 100.
void FillArrayWithRandomNumbers(int OriginalArray[100], int ArrayLength) {

    for (int i = 0; i < ArrayLength; i++)
    {
        OriginalArray[i] = randomNumber(1, 100);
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


// Add corresponding elements from two arrays.
void SumOfTwoArrays(int ArrayOne[100], int ArrayTwo[100], int SumArray[100], int ArrayLength) {

    for (int i = 0; i < ArrayLength; i++)
    {
        SumArray[i] = ArrayOne[i] + ArrayTwo[i];
    }

}


// Main Function
int main()
{
    // Initialize the random number generator.
    srand((unsigned)time(NULL));

    int ArrayLength;
    int ArrayOne[100];
    int ArrayTwo[100];
    int SumArray[100];

    // Read the number of array elements.
    ArrayLength = readPositiveNumber("Enter number of elements : ");

    // Generate both random arrays.
    FillArrayWithRandomNumbers(ArrayOne, ArrayLength);
    FillArrayWithRandomNumbers(ArrayTwo, ArrayLength);

    // Calculate the sum of corresponding elements.
    SumOfTwoArrays(ArrayOne, ArrayTwo, SumArray, ArrayLength);

    // Display the first array.
    cout << "Array 1 Elements : ";
    PrintArray(ArrayOne, ArrayLength);

    // Display the second array.
    cout << "Array 2 Elements : ";
    PrintArray(ArrayTwo, ArrayLength);

    // Display the resulting sum array.
    cout << "Sum of array1 and array2 elements : ";
    PrintArray(SumArray, ArrayLength);

    return 0;
}

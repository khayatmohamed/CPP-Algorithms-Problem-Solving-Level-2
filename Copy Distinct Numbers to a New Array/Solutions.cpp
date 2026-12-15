
#include <iostream>
#include <string>


using namespace std;


// Fill the array with predefined numbers.
void fillArraWithNumber(int array[100], int& arrayLength) {

    arrayLength = 11;

    array[0] = 10;
    array[1] = 10;
    array[2] = 10;
    array[3] = 50;
    array[4] = 50;
    array[5] = 60;
    array[6] = 70;
    array[7] = 70;
    array[8] = 70;
    array[9] = 70;
    array[10] = 90;

}


// Display all array elements.
void PrintArray(const int Array[100], int ArrayLength) {

    for (int i = 0; i < ArrayLength; i++) {
        cout << Array[i] << " ";
    }

    cout << '\n';
}


// Search for a number and return its index.
int findNumberPositionInArray(int array[100], int arrayLength, int numberToSearch) {

    for (int i = 0; i < arrayLength; i++) {
        if (numberToSearch == array[i]) {
            return i;
        }
    }

    // Return -1 if the number is not found.
    return -1;
}


// Check whether a number exists in the array.
bool IsNumberInArray(int numberToSearch, int array[100], int arrayLengt) {

    return findNumberPositionInArray(array, arrayLengt, numberToSearch) != -1;
}


// Add a new element to the end of the array.
void AddElementInArray(int number, int array[100], int& arrayLength) {

    arrayLength++;
    array[arrayLength - 1] = number;
}


// Copy only distinct numbers into the destination array.
void CopyDistincNumbersToArray(int arraySource[100], int arrayDestination[100], int& arrayLength, int& arrayDestinationLength) {

    for (int i = 0; i < arrayLength; i++)
    {
        if (!IsNumberInArray(arraySource[i], arrayDestination, arrayDestinationLength)) {
            AddElementInArray(arraySource[i], arrayDestination, arrayDestinationLength);
        }
    }

}


// Main Function
int main() {

    int array[100], ArrayDestination[100];
    int arrayLength = 0, arrayDestinationLength = 0;

    // Fill and display the original array.
    fillArraWithNumber(array, arrayLength);

    cout << "Array Element : ";
    PrintArray(array, arrayLength);

    // Copy and display only distinct numbers.
    CopyDistincNumbersToArray(array, ArrayDestination, arrayLength, arrayDestinationLength);

    cout << "Array 2 Distinct Elements : ";
    PrintArray(ArrayDestination, arrayDestinationLength);

    return 0;
}

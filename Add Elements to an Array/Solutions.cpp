
#include <iostream>
#include <string>

using namespace std;


// Read and validate a non-negative number.
int readNumberPositive() {
    int number;

    do {
        cout << "Please enter a number : ";
        cin >> number;

        if (number < 0) {
            cout << "Invalid input! Please enter a non-negative number.\n";
        }

    } while (number < 0);

    return number;
}


// Add a new number to the end of the array.
void AddElementInArray(int number, int array[100], int& arrayLength) {

    arrayLength++;
    array[arrayLength - 1] = number;
}


// Read numbers from the user and add them to the array.
void InputUserNumberInArray(int array[100], int& arrayLength) {

    string addMore;

    do {
        AddElementInArray(readNumberPositive(), array, arrayLength);

        cout << "Do you want to add more numbers? (YES/NO) : ";
        cin >> addMore;

    } while (addMore == "YES" || addMore == "yes");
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

    // Read and add numbers to the array.
    InputUserNumberInArray(array, arrayLength);

    // Display the array length and its elements.
    cout << "Array Length : " << arrayLength << '\n';
    cout << "Array Element : ";
    PrintArray(array, arrayLength);

    return 0;
}

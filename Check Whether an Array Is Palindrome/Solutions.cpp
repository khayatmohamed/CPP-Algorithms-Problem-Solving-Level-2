
#include <iostream>
#include <string>
#include <cstdlib>
#include <cmath>

using namespace std;


// Define the possible palindrome results.
enum enPalindrome
{
    Palindrome = 1,
    NotPalindrome = 2
};


// Fill the array with predefined numbers.
void fillArraWithNumber(int array[100], int& arrayLength) {

    arrayLength = 5;

    array[0] = 10;
    array[1] = 20;
    array[2] = 30;
    array[3] = 20;
    array[4] = 10;

}


// Display all array elements.
void PrintArray(const int Array[100], int ArrayLength) {

    for (int i = 0; i < ArrayLength; i++) {
        cout << Array[i] << " ";
    }

    cout << '\n';
}


// Check whether the array is a palindrome.
enPalindrome CheckArrayPalindrome(int array[100], int arrayLength)
{
    // Compare elements from both ends of the array.
    for (int i = 0; i < arrayLength / 2; i++)
    {
        if (array[i] != array[arrayLength - i - 1]) {
            return NotPalindrome;
        }
    }

    return Palindrome;
}


// Main Function
int main() {

    int array[100], arrayLength = 0;

    // Fill and display the original array.
    fillArraWithNumber(array, arrayLength);

    cout << "Array Element : ";
    PrintArray(array, arrayLength);

    // Check and display whether the array is a palindrome.
    if (CheckArrayPalindrome(array, arrayLength) == Palindrome) {
        cout << "Yes Array is Palindrome\n";
    }
    else {
        cout << "No, Arrayis Not a Palindrome";
    }

    return 0;
}


#include <iostream>
#include <string>
#include <random>
#include <limits>
#include <cstdlib>
#include <ctime>

using namespace std;


// Define the available character types.
enum enCharType {
    SmallLetter = 1,
    CapitalLetter,
    SpecialCharacter,
    Digit
};


// Read and validate a non-negative number.
int readNumberPositive(string message) {
    int number;

    do {
        cout << message;
        cin >> number;

        if (number < 0) {
            cout << "Invalid Input";
        }

    } while (number < 0);

    return number;
}


// Generate a random number within a specified range.
int randomNumber(int from, int to) {
    return rand() % (to - from + 1) + from;
}


// Generate a random character based on the selected character type.
char GetRandomCharacter(enCharType characterType) {
    switch (characterType)
    {
    case SmallLetter:
        return (char)randomNumber(97, 122);

    case CapitalLetter:
        return (char)randomNumber(65, 90);

    case SpecialCharacter:
        return (char)randomNumber(33, 47);

    case Digit:
        return (char)randomNumber(48, 57);

    default:
        return '\0';
    }
}


// Generate a random word with the specified character type and length.
string GenerateWord(enCharType characterType, short Length) {
    string word = "";

    for (int i = 0; i < Length; i++)
    {
        word += GetRandomCharacter(characterType);
    }

    return word;
}


// Generate a random key containing four groups of four capital letters.
string GenerateKey() {
    return GenerateWord(CapitalLetter, 4) + "-" +
        GenerateWord(CapitalLetter, 4) + "-" +
        GenerateWord(CapitalLetter, 4) + "-" +
        GenerateWord(CapitalLetter, 4);
}


// Fill the array with randomly generated keys.
void fillArrayWithKeys(string ArrayKeys[100], int& ArrayLength) {

    for (int i = 0; i < ArrayLength; i++)
    {
        ArrayKeys[i] = GenerateKey();
    }

}


// Display all generated keys.
void PrintArray(const string ArrayKeys[100], int ArrayLength) {

    for (int i = 0; i < ArrayLength; i++)
    {
        cout << "Array [" << i << "] : " << ArrayKeys[i] << '\n';
    }

    cout << '\n';
}


// Main Function
int main()
{
    // Initialize the random number generator.
    srand((unsigned)time(NULL));

    int ArrayLength;
    string ArrayKeys[100];

    // Read the number of keys to generate.
    ArrayLength = readNumberPositive("How Many Keys do you want : ");

    // Generate and display the random keys.
    fillArrayWithKeys(ArrayKeys, ArrayLength);

    cout << "Array element : \n";
    PrintArray(ArrayKeys, ArrayLength);

    return 0;
}


#include <iostream>
#include <cmath>

using namespace std;


// Read a floating-point number from the user.
float ReadNumber() {

    float Number;

    cout << "Please enter a number: ";
    cin >> Number;

    return Number;
}


// Calculate the absolute value of a number.
float MyAbs(float Number) {

    if (Number < 0) {
        return -Number;
    }

    return Number;
}


// Extract the fractional part of a number.
float GetFractionPart(float Number) {

    return Number - int(Number);
}


// Round a number to the nearest integer.
int MyRound(float Number) {

    int IntegerPart = int(Number);

    float FractionPart = MyAbs(GetFractionPart(Number));

    if (FractionPart >= 0.5f) {

        if (Number > 0) {
            return IntegerPart + 1;
        }

        return IntegerPart - 1;
    }

    return IntegerPart;
}


// Round a number down to the nearest integer.
int MyFloor(float Number) {

    int IntegerPart = int(Number);

    if (Number < 0 && Number != IntegerPart) {
        return IntegerPart - 1;
    }

    return IntegerPart;
}


// Round a number up to the nearest integer.
int MyCeil(float Number) {

    int IntegerPart = int(Number);

    if (Number > 0 && Number != IntegerPart) {
        return IntegerPart + 1;
    }

    return IntegerPart;
}


// Calculate the square root of a number.
float MySqrt(float number) {

    if (number < 0) {
        return NAN;
    }

    return pow(number, 0.5f);
}


// Main Function
int main() {

    float Number = ReadNumber();

    // Compare custom and built-in absolute value functions.
    cout << "\nMy Abs Result: " << MyAbs(Number) << '\n';
    cout << "C++ Abs Result: " << abs(Number) << '\n';

    // Compare custom and built-in rounding functions.
    cout << "\nMy Round Result: " << MyRound(Number) << '\n';
    cout << "C++ Round Result: " << round(Number) << '\n';

    // Compare custom and built-in floor functions.
    cout << "\nMy Floor Result: " << MyFloor(Number) << '\n';
    cout << "C++ Floor Result: " << floor(Number) << '\n';

    // Compare custom and built-in ceiling functions.
    cout << "\nMy Ceil Result: " << MyCeil(Number) << '\n';
    cout << "C++ Ceil Result: " << ceil(Number) << '\n';

    // Compare custom and built-in square root functions.
    cout << "MySqrt Result: " << MySqrt(Number) << endl;
    cout << "C++ sqrt Result: " << sqrt(Number) << endl;

    return 0;
}

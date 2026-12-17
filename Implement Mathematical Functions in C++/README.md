# Implement Mathematical Functions in C++

## 📌 Problem Description

Write a C++ program that implements several mathematical functions manually and compares their results with the built-in C++ mathematical functions.

The program asks the user to enter a floating-point number and calculates its absolute value, rounded value, floor, ceiling, and square root.

It then displays the results from both the custom functions and the corresponding C++ functions.

## 📥 Input Description

The program asks the user to enter a floating-point number.

**Input Example:**

```text
Please enter a number: 4.6
```

## 📤 Output Description

Display the results of the custom mathematical functions and compare them with the built-in C++ functions.

**Output Example:**

```text
Please enter a number: 4.6

My Abs Result: 4.6
C++ Abs Result: 4.6

My Round Result: 5
C++ Round Result: 5

My Floor Result: 4
C++ Floor Result: 4

My Ceil Result: 5
C++ Ceil Result: 5

MySqrt Result: 2.14476
C++ sqrt Result: 2.14476
```

## 💻 Examples

### Example 1

**Input:**

```text
Please enter a number: 4.6
```

**Output:**

```text
My Abs Result: 4.6
C++ Abs Result: 4.6

My Round Result: 5
C++ Round Result: 5

My Floor Result: 4
C++ Floor Result: 4

My Ceil Result: 5
C++ Ceil Result: 5

MySqrt Result: 2.14476
C++ sqrt Result: 2.14476
```

**Explanation:**

The program calculates the mathematical results for `4.6`:

- Absolute Value → `4.6`
- Round → `5`
- Floor → `4`
- Ceil → `5`
- Square Root → Approximately `2.14476`

### Example 2

**Input:**

```text
Please enter a number: -4.6
```

**Output:**

```text
My Abs Result: 4.6
C++ Abs Result: 4.6

My Round Result: -5
C++ Round Result: -5

My Floor Result: -5
C++ Floor Result: -5

My Ceil Result: -4
C++ Ceil Result: -4

MySqrt Result: nan
C++ sqrt Result: nan
```

**Explanation:**

The program handles negative numbers as follows:

- Absolute Value → `4.6`
- Round → `-5`
- Floor → `-5`
- Ceil → `-4`
- Square Root → `NAN` because negative numbers do not have real square roots.

## 🧠 Solution Approach

1. Read a floating-point number from the user.
2. Calculate its absolute value using `MyAbs()`.
3. Extract its fractional part using `GetFractionPart()`.
4. Round the number using `MyRound()`.
5. Calculate the floor using `MyFloor()`.
6. Calculate the ceiling using `MyCeil()`.
7. Calculate the square root using `MySqrt()`.
8. Compare each custom function result with its built-in C++ equivalent.
9. Display all results.

## 🛠️ Functions Used

| Function | Responsibility |
|---|---|
| `ReadNumber()` | Reads a floating-point number from the user. |
| `MyAbs()` | Calculates the absolute value of a number. |
| `GetFractionPart()` | Extracts the fractional part of a number. |
| `MyRound()` | Rounds a number to the nearest integer. |
| `MyFloor()` | Rounds a number down to the nearest integer. |
| `MyCeil()` | Rounds a number up to the nearest integer. |
| `MySqrt()` | Calculates the square root of a number. |
| `main()` | Controls program execution and compares custom and built-in results. |

## 🛠️ Concepts Used

- C++ Programming
- Functions
- Floating-Point Numbers (`float`)
- Integer Type Conversion
- Conditional Statements (`if`)
- Return Values
- Absolute Value
- Fractional Part Extraction
- Mathematical Rounding
- Floor and Ceiling Operations
- Square Root Calculation
- `pow()` Function
- `NAN` (Not a Number)
- C++ Mathematical Library (`<cmath>`)
- Comparing Custom and Built-in Functions
- User Input and Output

## 🚀 Technologies

- **Language:** C++
- **IDE:** Visual Studio
- **Application Type:** Console Application

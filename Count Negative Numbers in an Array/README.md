# Count Negative Numbers in an Array

## 📌 Problem Description

Write a C++ program that generates random numbers between -100 and 100, stores them in an array, and counts how many elements are negative.

The program checks each array element using an enumeration to determine whether it is positive, negative, or zero.

Finally, it displays the array and the total number of negative elements.

## 📥 Input Description

The program asks the user to enter the number of random numbers they want to generate.

**Input Example:**

```text
How many random numbers do you want to generate? 7
```

## 📤 Output Description

Display all generated array elements and the total number of negative elements.

**Output Example:**

```text
Array elements: -12 7 20 -13 0 -2 15

Number of Negative elements: 3
```

*Note: The generated numbers are random, so the output will be different each time the program runs.*

## 💻 Examples

### Example 1

**Input:**

```text
How many random numbers do you want to generate? 7
```

**Output:**

```text
Array elements: -12 7 20 -13 0 -2 15

Number of Negative elements: 3
```

**Explanation:**

The program checks each element in the array.

- `-12` → Negative
- `7` → Positive
- `20` → Positive
- `-13` → Negative
- `0` → Zero
- `-2` → Negative
- `15` → Positive

The array contains three negative numbers.

### Example 2

**Input:**

```text
How many random numbers do you want to generate? 5
```

**Output:**

```text
Array elements: -10 25 -30 17 8

Number of Negative elements: 2
```

**Explanation:**

The negative numbers are `-10` and `-30`.

Therefore, the total number of negative elements is `2`.

## 🧠 Solution Approach

1. Initialize the random number generator using the current time.
2. Ask the user to enter the number of random numbers to generate.
3. Fill the array with random numbers between -100 and 100.
4. Display all array elements.
5. Initialize `NegativeCount` to zero.
6. Loop through all array elements.
7. Check each number using `CheckNumberSign()`.
8. If the number is negative, increment `NegativeCount`.
9. Return the total number of negative elements.
10. Display the final count.

## 🛠️ Functions Used

| Function | Responsibility |
|---|---|
| `ReadPositiveNumber()` | Reads and validates a positive integer. |
| `GenerateRandomNumber()` | Generates a random number within a specified range. |
| `FillArrayWithRandomNumbers()` | Fills the array with random numbers between -100 and 100. |
| `PrintArray()` | Displays all array elements. |
| `CheckNumberSign()` | Determines whether a number is positive, negative, or zero. |
| `CountNegativeNumbers()` | Counts and returns the total number of negative elements. |
| `main()` | Controls program execution. |

## 🛠️ Concepts Used

- C++ Programming
- Functions
- Arrays
- For Loop
- If Statements
- Enumerations (`enum`)
- Random Number Generation
- Positive and Negative Numbers
- Zero Classification
- Function Parameters
- Reference Parameters (`int&`)
- Return Values
- Counter Variables
- Array Traversal
- Conditional Checking
- User Input and Output

## 🚀 Technologies

- **Language:** C++
- **IDE:** Visual Studio
- **Application Type:** Console Application

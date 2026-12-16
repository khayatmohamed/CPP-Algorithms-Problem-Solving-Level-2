# Count Even Numbers in an Array

## 📌 Problem Description

Write a C++ program that generates random numbers between 1 and 100, stores them in an array, and counts how many elements are even.

The program asks the user to enter the number of elements, fills the array with random numbers, and checks each element to determine whether it is even or odd.

Finally, the program displays the array and the total number of even elements.

## 📥 Input Description

The program asks the user to enter the number of random numbers they want to generate.

**Input Example:**

```text
How many random numbers do you want to generate? 7
```

## 📤 Output Description

Display all generated array elements and the total number of even elements.

**Output Example:**

```text
Array elements: 12 7 20 13 9 2 15

Number of even elements: 3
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
Array elements: 12 7 20 13 9 2 15

Number of even elements: 3
```

**Explanation:**

The program checks each element in the array.

- `12` → Even
- `7` → Odd
- `20` → Even
- `13` → Odd
- `9` → Odd
- `2` → Even
- `15` → Odd

The array contains three even numbers.

### Example 2

**Input:**

```text
How many random numbers do you want to generate? 5
```

**Output:**

```text
Array elements: 10 25 30 17 8

Number of even elements: 3
```

**Explanation:**

The even numbers are `10`, `30`, and `8`. Therefore, the total number of even elements is `3`.

## 🧠 Solution Approach

1. Initialize the random number generator using the current time.
2. Ask the user to enter the number of random numbers to generate.
3. Fill the array with random numbers between 1 and 100.
4. Display all array elements.
5. Initialize `EvenCount` to zero.
6. Loop through all array elements.
7. Check each number using `CheckNumberType()`.
8. If the number is even, increment `EvenCount`.
9. Return the total number of even elements.
10. Display the final count.

## 🛠️ Functions Used

| Function | Responsibility |
|---|---|
| `ReadPositiveNumber()` | Reads and validates a positive integer. |
| `GenerateRandomNumber()` | Generates a random number within a specified range. |
| `FillArrayWithRandomNumbers()` | Fills the array with random numbers between 1 and 100. |
| `PrintArray()` | Displays all array elements. |
| `CheckNumberType()` | Determines whether a number is odd or even. |
| `CountEvenNumbers()` | Counts and returns the total number of even elements. |
| `main()` | Controls program execution. |

## 🛠️ Concepts Used

- C++ Programming
- Functions
- Arrays
- For Loop
- If Statements
- Enumerations (`enum`)
- Random Number Generation
- Modulus Operator (`%`)
- Function Parameters
- Reference Parameters (`int&`)
- Return Values
- Counter Variables
- Array Traversal
- Odd and Even Numbers
- User Input and Output

## 🚀 Technologies

- **Language:** C++
- **IDE:** Visual Studio
- **Application Type:** Console Application

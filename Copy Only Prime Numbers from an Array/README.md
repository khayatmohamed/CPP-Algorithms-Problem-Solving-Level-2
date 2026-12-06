# Copy Only Prime Numbers from an Array

## 📌 Problem Description

Write a C++ program that generates random numbers between 1 and 100, stores them in an array, and copies only the prime numbers into another array.

The program checks each element of the original array to determine whether it is prime. If the number is prime, it is copied into the second array.

Finally, the program displays the original array and the array containing only prime numbers.

## 📥 Input Description

The program asks the user to enter the number of elements in the array.

**Input Example:**

```text
Enter number of elements : 7
```

## 📤 Output Description

Display the original array and the prime numbers copied into the second array.

**Output Example:**

```text
Array 1 Elements : 12 7 20 13 9 2 15

Prime Numbers In Array 2 : 7 13 2
```

*Note: The generated numbers are random, so the output will be different each time the program runs.*

## 💻 Examples

### Example 1

**Input:**

```text
Enter number of elements : 7
```

**Output:**

```text
Array 1 Elements : 12 7 20 13 9 2 15

Prime Numbers In Array 2 : 7 13 2
```

**Explanation:**

The program checks each element in the original array.

- `12` → Not Prime
- `7` → Prime
- `20` → Not Prime
- `13` → Prime
- `9` → Not Prime
- `2` → Prime
- `15` → Not Prime

Only the prime numbers are copied into the second array.

### Example 2

**Input:**

```text
Enter number of elements : 5
```

**Output:**

```text
Array 1 Elements : 4 11 25 17 8

Prime Numbers In Array 2 : 11 17
```

**Explanation:**

The prime numbers in the original array are `11` and `17`.

## 🧠 Solution Approach

1. Initialize the random number generator using the current time.
2. Ask the user to enter the number of array elements.
3. Fill the original array with random numbers between 1 and 100.
4. Display the original array.
5. Check each array element using `checkPrimeNumber()`.
6. If the number is prime, copy it into the second array.
7. Increment `ArrayLengthCopy` after each copied element.
8. Display the second array containing only prime numbers.

## 🛠️ Functions Used

| Function | Responsibility |
|---|---|
| `randomNumber()` | Generates a random number within a specified range. |
| `FillArrayWithRandomNumbers()` | Fills the original array with random numbers. |
| `PrintArray()` | Displays all array elements. |
| `checkPrimeNumber()` | Checks whether a number is prime or not. |
| `CopyOnlyPrimeNumbersInArray()` | Copies only prime numbers into the second array. |
| `main()` | Controls program execution. |

## 🛠️ Concepts Used

- C++ Programming
- Functions
- Arrays
- For Loop
- If Statements
- Enumerations (`enum`)
- Random Number Generation
- Prime Number Checking
- Modulus Operator (`%`)
- Square Root (`sqrt()`)
- Function Parameters
- Reference Parameters (`int&`)
- Return Values
- Array Traversal
- Copying Selected Array Elements
- User Input and Output

## 🚀 Technologies

- **Language:** C++
- **IDE:** Visual Studio
- **Application Type:** Console Application

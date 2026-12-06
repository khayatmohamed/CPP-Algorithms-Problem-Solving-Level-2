# Copy Prime Numbers to a New Array

## 📌 Problem Description

Write a C++ program that generates random numbers between 1 and 100, stores them in an array, and copies only the prime numbers into another array.

The program checks each element of the original array to determine whether it is prime. If the number is prime, it is added to the destination array using `AddElementInArray()`.

Finally, both arrays are displayed.

## 📥 Input Description

The program asks the user to enter the number of elements in the array.

**Input Example:**

```text
Enter number of element : 7
```

## 📤 Output Description

Display the original array and the destination array containing only prime numbers.

**Output Example:**

```text
Array 1 elements : 12 7 20 13 9 2 15

Array 2 Prime Numbers : 7 13 2
```

*Note: The generated numbers are random, so the output will be different each time the program runs.*

## 💻 Examples

### Example 1

**Input:**

```text
Enter number of element : 7
```

**Output:**

```text
Array 1 elements : 12 7 20 13 9 2 15

Array 2 Prime Numbers : 7 13 2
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

Only the prime numbers are copied into the destination array.

### Example 2

**Input:**

```text
Enter number of element : 5
```

**Output:**

```text
Array 1 elements : 4 11 25 17 8

Array 2 Prime Numbers : 11 17
```

**Explanation:**

The prime numbers in the original array are `11` and `17`. These numbers are copied into the second array while maintaining their original order.

## 🧠 Solution Approach

1. Ask the user to enter the number of array elements.
2. Generate random numbers between 1 and 100.
3. Store the generated numbers in the original array.
4. Display the original array.
5. Initialize the destination array length to zero.
6. Loop through the original array.
7. Check each element using `checkPrimeNumber()`.
8. If the number is prime, pass it to `AddElementInArray()`.
9. Increment the destination array length after each copied element.
10. Display the destination array containing only prime numbers.

## 🛠️ Functions Used

| Function | Responsibility |
|---|---|
| `randomNumber()` | Generates a random number within a specified range. |
| `fillArrayWithRandoms()` | Fills the original array with random numbers between 1 and 100. |
| `AddElementInArray()` | Adds a new element to the next available array position. |
| `checkPrimeNumber()` | Checks whether a number is prime or not. |
| `CopyPrimeNumbersToNewArray()` | Copies only prime numbers into the destination array. |
| `PrintArray()` | Displays all array elements. |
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
- Adding Elements to an Array
- Copying Selected Array Elements
- Array Length Management
- Function Reusability
- User Input and Output

## 🚀 Technologies

- **Language:** C++
- **IDE:** Visual Studio
- **Application Type:** Console Application

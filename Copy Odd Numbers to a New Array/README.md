# Copy Odd Numbers to a New Array

## 📌 Problem Description

Write a C++ program that generates random numbers between 1 and 100, stores them in an array, and copies only the odd numbers into another array.

The program generates the original array, checks each element to determine whether it is odd, and copies the odd numbers into a destination array using `AddElementInArray()`.

Finally, both arrays are displayed.

## 📥 Input Description

The program asks the user to enter the number of elements in the array.

**Input Example:**

```text
Enter number of element : 7
```

## 📤 Output Description

Display the original array and the destination array containing only odd numbers.

**Output Example:**

```text
Array 1 elements : 12 7 20 13 9 2 15

Array 2 Odd Numbers : 7 13 9 15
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

Array 2 Odd Numbers : 7 13 9 15
```

**Explanation:**

The program checks each element in the original array.

- `12` → Even
- `7` → Odd
- `20` → Even
- `13` → Odd
- `9` → Odd
- `2` → Even
- `15` → Odd

Only the odd numbers are copied into the destination array.

### Example 2

**Input:**

```text
Enter number of element : 5
```

**Output:**

```text
Array 1 elements : 4 11 25 17 8

Array 2 Odd Numbers : 11 25 17
```

**Explanation:**

The program identifies the odd numbers and copies them into the second array while maintaining their original order.

## 🧠 Solution Approach

1. Ask the user to enter the number of array elements.
2. Generate random numbers between 1 and 100.
3. Store the generated numbers in the original array.
4. Display the original array.
5. Initialize the destination array length to zero.
6. Loop through the original array.
7. Check whether each element is odd using the Modulus Operator (`%`).
8. If the element is odd, pass it to `AddElementInArray()`.
9. Increment the destination array length and store the element.
10. Display the destination array containing only odd numbers.

## 🛠️ Functions Used

| Function | Responsibility |
|---|---|
| `randomNumber()` | Generates a random number within a specified range. |
| `fillArrayWithRandoms()` | Fills the original array with random numbers between 1 and 100. |
| `AddElementInArray()` | Adds a new element to the next available array position. |
| `CopyOddNumbersToNewArray()` | Copies only odd numbers from the source array into the destination array. |
| `PrintArray()` | Displays all array elements. |
| `main()` | Controls program execution. |

## 🛠️ Concepts Used

- C++ Programming
- Functions
- Arrays
- For Loop
- If Statements
- Random Number Generation
- `rand()` Function
- Modulus Operator (`%`)
- Odd and Even Numbers
- Function Parameters
- Reference Parameters (`int&`)
- Return Values
- Array Traversal
- Copying Selected Array Elements
- Adding Elements to an Array
- Array Length Management
- Function Reusability
- User Input and Output

## 🚀 Technologies

- **Language:** C++
- **IDE:** Visual Studio
- **Application Type:** Console Application

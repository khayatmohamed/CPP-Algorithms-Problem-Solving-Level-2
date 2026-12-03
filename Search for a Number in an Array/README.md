# Search for a Number in an Array

## 📌 Problem Description

Write a C++ program that generates random numbers between 1 and 100, stores them in an array, and searches for a specific number entered by the user.

The program displays the generated array, searches for the requested number, and returns its index if the number is found.

If the number does not exist in the array, the program returns `-1` and displays a message indicating that the number was not found.

## 📥 Input Description

The program asks the user to:

1. Enter the number of elements to generate.
2. Enter the number they want to search for.

**Input Example:**

```text
Enter the number of elements to generate: 5

Enter the number you want to search for: 78
```

## 📤 Output Description

Display the generated array and the search result.

**Output Example:**

```text
Generated Array Elements:
12 45 78 23 90

Search Value: 78
The number was found successfully.
Element Index: 2
Element Position: 3
```

## 💻 Examples

### Example 1

**Input:**

```text
Enter the number of elements to generate: 5

Enter the number you want to search for: 78
```

**Output:**

```text
Generated Array Elements:
12 45 78 23 90

Search Value: 78
The number was found successfully.
Element Index: 2
Element Position: 3
```

**Explanation:**

The number `78` exists in the array at index `2`, which means its position is `3`.

### Example 2

**Input:**

```text
Enter the number of elements to generate: 5

Enter the number you want to search for: 50
```

**Output:**

```text
Generated Array Elements:
12 45 78 23 90

Search Value: 50
The number was not found in the array.
```

**Explanation:**

The number `50` does not exist in the array, so the search function returns `-1`.

*Note: The generated numbers are random, so the output will be different each time the program runs.*

## 🧠 Solution Approach

1. Initialize the random number generator using the current time.
2. Ask the user to enter the number of array elements.
3. Fill the array with random numbers between 1 and 100.
4. Display all array elements.
5. Ask the user to enter the number they want to search for.
6. Loop through the array elements.
7. Compare each element with the requested number.
8. If a match is found, return its index.
9. If no match is found, return `-1`.
10. Display the search result, index, and position.

## 🛠️ Functions Used

| Function | Responsibility |
|---|---|
| `readNumberPositive()` | Reads and validates a non-negative number. |
| `randomNumber()` | Generates a random number within a specified range. |
| `fillArrayWithNumbers()` | Fills the array with random numbers between 1 and 100. |
| `PrintArray()` | Displays all array elements. |
| `ReturnNumberIndexInArray()` | Searches for a number and returns its index or `-1` if not found. |
| `main()` | Controls program execution. |

## 🛠️ Concepts Used

- C++ Programming
- Functions
- Arrays
- For Loop
- If Statements
- Random Number Generation
- Linear Search
- Array Traversal
- Array Indexing
- Function Parameters
- Return Values
- Sentinel Values (`-1`)
- User Input and Output

## 🚀 Technologies

- **Language:** C++
- **IDE:** Visual Studio
- **Application Type:** Console Application

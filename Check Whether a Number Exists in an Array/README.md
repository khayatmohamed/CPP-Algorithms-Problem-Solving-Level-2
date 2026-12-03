# Check Whether a Number Exists in an Array

## 📌 Problem Description

Write a C++ program that generates random numbers between 1 and 100, stores them in an array, and checks whether a specific number exists in the array.

The program asks the user to enter the number of elements, fills the array with random numbers, and then asks for a number to search for.

If the number exists in the array, the program displays a success message. Otherwise, it displays a message indicating that the number was not found.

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

Display the generated array and indicate whether the requested number exists.

**Output Example:**

```text
Generated Array Elements:
12 45 78 23 90

Search Value: 78
The number was found successfully.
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
```

**Explanation:**

The number `78` exists in the array, so the function returns `true`.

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

The number `50` does not exist in the array, so the function returns `false`.

*Note: The generated numbers are random, so the output will be different each time the program runs.*

## 🧠 Solution Approach

1. Initialize the random number generator using the current time.
2. Ask the user to enter the number of array elements.
3. Fill the array with random numbers between 1 and 100.
4. Display all array elements.
5. Ask the user to enter the number they want to search for.
6. Call `IsNumberInArray()` to check whether the number exists.
7. Use `ReturnNumberIndexInArray()` to search through the array.
8. If the function finds the number, it returns `true`.
9. If the number does not exist, it returns `false`.
10. Display the appropriate search result.

## 🛠️ Functions Used

| Function | Responsibility |
|---|---|
| `readNumberPositive()` | Reads and validates a non-negative number. |
| `randomNumber()` | Generates a random number within a specified range. |
| `fillArrayWithNumbers()` | Fills the array with random numbers between 1 and 100. |
| `PrintArray()` | Displays all array elements. |
| `ReturnNumberIndexInArray()` | Searches for a number and returns its index or `-1` if not found. |
| `IsNumberInArray()` | Checks whether a number exists and returns `true` or `false`. |
| `main()` | Controls program execution. |

## 🛠️ Concepts Used

- C++ Programming
- Functions
- Arrays
- For Loop
- If Statements
- Boolean Data Type (`bool`)
- Boolean Return Values
- Random Number Generation
- Linear Search
- Array Traversal
- Array Indexing
- Function Parameters
- Return Values
- Logical NOT Operator (`!`)
- Comparison Operators (`!=`)
- Sentinel Values (`-1`)
- User Input and Output

## 🚀 Technologies

- **Language:** C++
- **IDE:** Visual Studio
- **Application Type:** Console Application

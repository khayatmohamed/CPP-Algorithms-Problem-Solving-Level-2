# Copy Distinct Numbers to a New Array

## 📌 Problem Description

Write a C++ program that stores predefined numbers in an array and copies only the distinct numbers into another array.

The program checks each element of the original array to determine whether it already exists in the destination array.

If the number does not exist, it is added to the destination array. Duplicate numbers are ignored.

Finally, both arrays are displayed.

## 📥 Input Description

No user input is required.

The original array contains 11 predefined elements:

```text
10 10 10 50 50 60 70 70 70 70 90
```

## 📤 Output Description

Display the original array and the destination array containing only distinct numbers.

**Output Example:**

```text
Array Element :
10 10 10 50 50 60 70 70 70 70 90

Array 2 Distinct Elements :
10 50 60 70 90
```

## 💻 Examples

### Example 1

**Input Array:**

```text
10 10 10 50 50 60 70 70 70 70 90
```

**Output:**

```text
Array Element :
10 10 10 50 50 60 70 70 70 70 90

Array 2 Distinct Elements :
10 50 60 70 90
```

**Explanation:**

The program checks each number in the original array.

- `10` → Added once.
- `10` → Already exists, ignored.
- `10` → Already exists, ignored.
- `50` → Added.
- `50` → Already exists, ignored.
- `60` → Added.
- `70` → Added.
- `70` → Already exists, ignored.
- `70` → Already exists, ignored.
- `70` → Already exists, ignored.
- `90` → Added.

The destination array contains only distinct numbers.

## 🧠 Solution Approach

1. Initialize the original array with predefined numbers.
2. Display the original array.
3. Initialize the destination array length to zero.
4. Loop through the original array.
5. Check whether each number already exists in the destination array using `IsNumberInArray()`.
6. If the number does not exist, add it using `AddElementInArray()`.
7. Increment the destination array length after each addition.
8. Display the destination array containing only distinct numbers.

## 🛠️ Functions Used

| Function | Responsibility |
|---|---|
| `fillArraWithNumber()` | Fills the original array with predefined numbers. |
| `PrintArray()` | Displays all array elements. |
| `findNumberPositionInArray()` | Searches for a number and returns its index or `-1`. |
| `IsNumberInArray()` | Checks whether a number already exists in the array. |
| `AddElementInArray()` | Adds a new element to the next available array position. |
| `CopyDistincNumbersToArray()` | Copies only distinct numbers into the destination array. |
| `main()` | Controls program execution. |

## 🛠️ Concepts Used

- C++ Programming
- Functions
- Arrays
- For Loop
- If Statements
- Boolean Data Type (`bool`)
- Linear Search
- Duplicate Detection
- Distinct Array Elements
- Array Traversal
- Array Indexing
- Function Parameters
- Reference Parameters (`int&`)
- Return Values
- Sentinel Values (`-1`)
- Logical NOT Operator (`!`)
- Array Length Management
- Copying Selected Array Elements
- User Input and Output

## 🚀 Technologies

- **Language:** C++
- **IDE:** Visual Studio
- **Application Type:** Console Application

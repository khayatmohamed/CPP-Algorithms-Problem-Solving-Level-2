# Shuffle Array Elements

## 📌 Problem Description

Write a C++ program that fills an array with consecutive numbers starting from 1 up to N, then randomly shuffles the positions of its elements.

The program asks the user to enter the number of elements, fills the array in ascending order, displays the original array, and shuffles its elements randomly.

Finally, it displays the shuffled array.

## 📥 Input Description

The program asks the user to enter the number of elements in the array.

**Input Example:**

```text
Enter number of elements: 5
```

## 📤 Output Description

Display the original array and the shuffled array.

**Output Example:**

```text
Original Array : 1 2 3 4 5

Shuffled Array : 3 5 1 4 2
```

*Note: The shuffled order is random and may be different each time the program runs.*

## 💻 Examples

### Example 1

**Input:**

```text
Enter number of elements: 5
```

**Output:**

```text
Original Array : 1 2 3 4 5

Shuffled Array : 3 5 1 4 2
```

**Explanation:**

The program creates an array containing numbers from 1 to 5, then randomly changes their positions.

### Example 2

**Input:**

```text
Enter number of elements: 4
```

**Output:**

```text
Original Array : 1 2 3 4

Shuffled Array : 4 2 1 3
```

**Explanation:**

The original elements remain the same, but their positions are randomly rearranged.

## 🧠 Solution Approach

1. Initialize the random number generator using the current time.
2. Ask the user to enter the number of array elements.
3. Fill the array with consecutive numbers from 1 to N.
4. Display the original array.
5. Generate two random indexes within the array boundaries.
6. Swap the elements at these two indexes.
7. Repeat the swapping process.
8. Display the shuffled array.

## 🛠️ Functions Used

| Function | Responsibility |
|---|---|
| `readPositiveNumber()` | Reads and validates the number of elements. |
| `RandomNumber()` | Generates a random number within a specified range. |
| `Swap()` | Swaps two integer values using a temporary variable. |
| `FillArrayNumbers()` | Fills the array with consecutive numbers from 1 to N. |
| `PrintArray()` | Displays all array elements. |
| `ShuffleArray()` | Randomly rearranges the array elements. |
| `main()` | Controls program execution. |

## 🛠️ Concepts Used

- C++ Programming
- Functions
- Arrays
- For Loop
- Random Number Generation
- `rand()` Function
- `srand()` Function
- `time()` Function
- Function Parameters
- Reference Parameters (`int&`)
- Swapping Variables
- Temporary Variables
- Random Index Generation
- Array Traversal
- Array Shuffling
- User Input and Output

## 🚀 Technologies

- **Language:** C++
- **IDE:** Visual Studio
- **Application Type:** Console Application

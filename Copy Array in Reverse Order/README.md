# Copy Array in Reverse Order

## 📌 Problem Description

Write a C++ program that generates random numbers between 1 and 100, stores them in an array, and copies all elements into another array in reverse order.

The program asks the user to enter the number of elements, fills the original array with random numbers, and copies its elements into a second array in reverse order.

Finally, both arrays are displayed.

## 📥 Input Description

The program asks the user to enter the number of elements in the array.

**Input Example:**

```text
Enter number of elements: 5
```

## 📤 Output Description

Display the original array and the copied array in reverse order.

**Output Example:**

```text
Array 1 Elements : 10 20 30 40 50

Array 2 Elements after copy : 50 40 30 20 10
```

*Note: The generated numbers are random, so the output will be different each time the program runs.*

## 💻 Examples

### Example 1

**Input:**

```text
Enter number of elements: 5
```

**Output:**

```text
Array 1 Elements : 10 20 30 40 50

Array 2 Elements after copy : 50 40 30 20 10
```

**Explanation:**

The program copies each element from the original array into the second array, starting from the last element and moving toward the first.

### Example 2

**Input:**

```text
Enter number of elements: 4
```

**Output:**

```text
Array 1 Elements : 12 25 40 67

Array 2 Elements after copy : 67 40 25 12
```

**Explanation:**

The elements are copied in reverse order without modifying the original array.

## 🧠 Solution Approach

1. Initialize the random number generator using the current time.
2. Ask the user to enter the number of array elements.
3. Fill the original array with random numbers between 1 and 100.
4. Display the original array.
5. Create a second array to store the reversed elements.
6. Loop through the original array.
7. Access each element using its reverse index.
8. Copy each element into the corresponding position in the second array.
9. Display the copied array.

## 🛠️ Functions Used

| Function | Responsibility |
|---|---|
| `randomNumber()` | Generates a random number within a specified range. |
| `FillArrayWithRandomNumbers()` | Fills the original array with random numbers. |
| `PrintArray()` | Displays all array elements. |
| `CopyArrayInReverseOrder()` | Copies the original array elements in reverse order. |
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
- Array Traversal
- Array Indexing
- Reverse Indexing
- Copying Array Elements
- User Input and Output

## 🚀 Technologies

- **Language:** C++
- **IDE:** Visual Studio
- **Application Type:** Console Application

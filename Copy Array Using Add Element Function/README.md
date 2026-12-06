# Copy Array Using Add Element Function

## 📌 Problem Description

Write a C++ program that generates random numbers between 1 and 100, stores them in an array, and copies all elements into another array using a separate function to add elements.

The program generates the original array, then copies its elements one by one into a destination array using `AddElementInArray()`.

Finally, both arrays are displayed.

## 📥 Input Description

The program asks the user to enter the number of elements in the array.

**Input Example:**

```text
Enter number of element : 5
```

## 📤 Output Description

Display the original array and the destination array after copying.

**Output Example:**

```text
Array 1 elements : 45 12 87 34 69

Array 2 elements after copy : 45 12 87 34 69
```

*Note: The generated numbers are random, so the output may be different each time the program runs.*

## 💻 Examples

### Example 1

**Input:**

```text
Enter number of element : 5
```

**Output:**

```text
Array 1 elements : 10 20 30 40 50

Array 2 elements after copy : 10 20 30 40 50
```

**Explanation:**

The program generates five random numbers and stores them in the original array.

It then copies each element into the destination array using `AddElementInArray()`.

### Example 2

**Input:**

```text
Enter number of element : 4
```

**Output:**

```text
Array 1 elements : 15 25 35 45

Array 2 elements after copy : 15 25 35 45
```

**Explanation:**

Each element is added individually to the destination array, maintaining the original order.

## 🧠 Solution Approach

1. Ask the user to enter the number of array elements.
2. Generate random numbers between 1 and 100.
3. Store the generated numbers in the original array.
4. Display the original array.
5. Initialize the destination array length to zero.
6. Loop through the original array.
7. Pass each element to `AddElementInArray()`.
8. Increment the destination array length.
9. Store each element at the next available position.
10. Display the destination array.

## 🛠️ Functions Used

| Function | Responsibility |
|---|---|
| `randomNumber()` | Generates a random number within a specified range. |
| `fillArrayWithRandoms()` | Fills the original array with random numbers. |
| `AddElementInArray()` | Adds a new element to the next available array position. |
| `CopyArrayUsingAddArrayElement()` | Copies elements from the source array using the add-element function. |
| `PrintArray()` | Displays all array elements. |
| `main()` | Controls program execution. |

## 🛠️ Concepts Used

- C++ Programming
- Functions
- Arrays
- For Loop
- Random Number Generation
- `rand()` Function
- Function Parameters
- Reference Parameters (`int&`)
- Return Values
- Array Traversal
- Copying Array Elements
- Adding Elements to an Array
- Array Length Management
- Function Reusability
- User Input and Output

## 🚀 Technologies

- **Language:** C++
- **IDE:** Visual Studio
- **Application Type:** Console Application

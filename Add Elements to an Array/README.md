# Add Elements to an Array

## 📌 Problem Description

Write a C++ program that allows the user to enter numbers and add them to an array one by one.

After entering each number, the program asks the user whether they want to add more numbers.

If the user enters `YES` or `yes`, the program continues asking for numbers. Otherwise, it stops accepting input and displays the total number of elements and all array elements.

## 📥 Input Description

The program asks the user to:

1. Enter a non-negative number.
2. Choose whether to add another number by entering `YES` or `NO`.
3. Repeat the process until they decide to stop.

**Input Example:**

```text
Please enter a number: 10
Do you want to add more numbers? (YES/NO): YES

Please enter a number: 20
Do you want to add more numbers? (YES/NO): YES

Please enter a number: 30
Do you want to add more numbers? (YES/NO): NO
```

## 📤 Output Description

Display the total number of elements and all numbers stored in the array.

**Output Example:**

```text
Array Length : 3
Array Element : 10 20 30
```

## 💻 Examples

### Example 1

**Input:**

```text
Please enter a number: 10
Do you want to add more numbers? (YES/NO): YES

Please enter a number: 20
Do you want to add more numbers? (YES/NO): YES

Please enter a number: 30
Do you want to add more numbers? (YES/NO): NO
```

**Output:**

```text
Array Length : 3
Array Element : 10 20 30
```

**Explanation:**

The user enters three numbers. Each number is added to the next available position in the array. The user then chooses to stop.

### Example 2

**Input:**

```text
Please enter a number: 5
Do you want to add more numbers? (YES/NO): YES

Please enter a number: 15
Do you want to add more numbers? (YES/NO): NO
```

**Output:**

```text
Array Length : 2
Array Element : 5 15
```

**Explanation:**

The program stores two numbers in the array and displays them after the user stops entering numbers.

## 🧠 Solution Approach

1. Declare an array with a capacity of 100 elements.
2. Initialize `arrayLength` to zero.
3. Ask the user to enter a number.
4. Pass the number to `AddElementInArray()`.
5. Increment `arrayLength` to track the number of stored elements.
6. Store the new number at the next available array position.
7. Ask the user whether they want to add more numbers.
8. Repeat while the user enters `YES` or `yes`.
9. Display the total number of elements.
10. Display all array elements using `PrintArray()`.

## 🛠️ Functions Used

| Function                   | Responsibility                                          |
| -------------------------- | ------------------------------------------------------- |
| `readNumberPositive()`     | Reads and validates a non-negative number.              |
| `AddElementInArray()`      | Adds a new number to the next available array position. |
| `InputUserNumberInArray()` | Reads numbers from the user and adds them to the array. |
| `PrintArray()`             | Displays all array elements.                            |
| `main()`                   | Controls program execution.                             |

## 🛠️ Concepts Used

- C++ Programming
- Functions
- Arrays
- Strings
- Do-While Loop
- If Statements
- User Input and Output
- Function Parameters
- Reference Parameters (`int&`)
- Return Values
- Array Traversal
- Adding Elements to an Array
- Array Length Management
- Increment Operator (`++`)
- String Comparison

## 🚀 Technologies

- **Language:** C++
- **IDE:** Visual Studio
- **Application Type:** Console Application

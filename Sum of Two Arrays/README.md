# Sum of Two Arrays

## 📌 Problem Description

Write a C++ program that generates two arrays containing random numbers between 1 and 100, then calculates the sum of their corresponding elements.

The program asks the user to enter the number of elements, fills both arrays with random numbers, and adds the elements at the same positions.

The results are stored in a third array and displayed along with the original arrays.

## 📥 Input Description

The program asks the user to enter the number of elements for both arrays.

**Input Example:**

```text
Enter number of elements: 5
```

## 📤 Output Description

Display the two original arrays and the resulting array containing the sums.

**Output Example:**

```text
Array 1 Elements : 10 20 30 40 50
Array 2 Elements : 5 15 25 35 45
Sum of array1 and array2 elements :
15 35 55 75 95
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
Array 2 Elements : 5 15 25 35 45
Sum of array1 and array2 elements :
15 35 55 75 95
```

**Explanation:**

The program adds each element from the first array to the element at the same position in the second array.

```text
10 + 5  = 15
20 + 15 = 35
30 + 25 = 55
40 + 35 = 75
50 + 45 = 95
```

### Example 2

**Input:**

```text
Enter number of elements: 3
```

**Output:**

```text
Array 1 Elements : 12 25 40
Array 2 Elements : 8 15 20
Sum of array1 and array2 elements :
20 40 60
```

**Explanation:**

Each pair of corresponding elements is added, and the result is stored in `SumArray`.

## 🧠 Solution Approach

1. Initialize the random number generator using the current time.
2. Ask the user to enter the number of array elements.
3. Generate random numbers for the first array.
4. Generate random numbers for the second array.
5. Calculate the sum of corresponding elements.
6. Store each result in `SumArray`.
7. Display the first array.
8. Display the second array.
9. Display the resulting sum array.

## 🛠️ Functions Used

| Function | Responsibility |
|---|---|
| `readPositiveNumber()` | Reads the number of array elements. |
| `randomNumber()` | Generates a random number within a specified range. |
| `FillArrayWithRandomNumbers()` | Fills an array with random numbers between 1 and 100. |
| `PrintArray()` | Displays all array elements. |
| `SumOfTwoArrays()` | Adds corresponding elements from two arrays and stores the results. |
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
- Array Traversal
- Multiple Arrays
- Element-by-Element Addition
- Storing Results in a Third Array
- User Input and Output

## 🚀 Technologies

- **Language:** C++
- **IDE:** Visual Studio
- **Application Type:** Console Application

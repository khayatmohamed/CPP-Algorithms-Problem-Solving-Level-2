# Check Whether an Array Is Palindrome

## 📌 Problem Description

Write a C++ program that checks whether an array is a palindrome or not.

An array is considered a palindrome if its elements are identical when read from left to right and from right to left.

The program fills an array with predefined numbers, displays its elements, and checks whether the array is a palindrome.

## 📥 Input Description

No user input is required.

The program uses a predefined array containing five elements:

```text
10 20 30 20 10
```

## 📤 Output Description

Display the array elements and indicate whether the array is a palindrome.

**Output Example:**

```text
Array Element : 10 20 30 20 10

Yes Array is Palindrome
```

## 💻 Examples

### Example 1

**Array:**

```text
10 20 30 20 10
```

**Output:**

```text
Yes Array is Palindrome
```

**Explanation:**

The elements at corresponding positions from both ends are equal:

- First and last: `10 == 10`
- Second and fourth: `20 == 20`
- Middle element: `30`

Therefore, the array is a palindrome.

### Example 2

**Array:**

```text
10 20 30 40 50
```

**Output:**

```text
No, Array is Not a Palindrome
```

**Explanation:**

The first and last elements are different (`10 != 50`), so the array is not a palindrome.

## 🧠 Solution Approach

1. Initialize the array with predefined numbers.
2. Display all array elements.
3. Call `CheckArrayPalindrome()` to check the array.
4. Loop through the first half of the array.
5. Compare each element with its corresponding element from the opposite end.
6. If two corresponding elements are different, return `NotPalindrome`.
7. If all corresponding elements match, return `Palindrome`.
8. Display the result.

## 🛠️ Functions Used

| Function | Responsibility |
|---|---|
| `fillArraWithNumber()` | Fills the array with predefined numbers. |
| `PrintArray()` | Displays all array elements. |
| `CheckArrayPalindrome()` | Checks whether the array is a palindrome. |
| `main()` | Controls program execution. |

## 🛠️ Concepts Used

- C++ Programming
- Functions
- Arrays
- For Loop
- If Statements
- Enumerations (`enum`)
- Function Parameters
- Reference Parameters (`int&`)
- Return Values
- Array Traversal
- Array Indexing
- Comparing Array Elements
- Reverse Indexing
- Palindrome Checking
- User Input and Output

## 🚀 Technologies

- **Language:** C++
- **IDE:** Visual Studio
- **Application Type:** Console Application

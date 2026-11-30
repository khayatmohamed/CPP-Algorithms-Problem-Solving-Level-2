# Generate Random Keys in an Array

## 📌 Problem Description

Write a C++ program that generates random keys consisting of four groups of four uppercase letters, separated by hyphens.

The program asks the user how many keys they want to generate, creates the requested number of random keys, stores them in an array, and displays all generated keys.

**Key Format:**

```text
XXXX-XXXX-XXXX-XXXX
```

Each `X` represents a randomly generated uppercase letter from A to Z.

## 📥 Input Description

The program asks the user to enter the number of keys they want to generate.

**Input Example:**

```text
How Many Keys do you want: 3
```

## 📤 Output Description

Display all generated random keys.

**Output Example:**

```text
Array element :

Array [0] : ABCT-QWER-XYZA-MNOP
Array [1] : LKJD-ASDF-GHJK-POIU
Array [2] : ZXCV-BNMQ-WERT-YUIO
```

*Note: The generated keys are random, so the output will be different each time the program runs.*

## 💻 Examples

### Example 1

**Input:**

```text
How Many Keys do you want: 2
```

**Output:**

```text
Array element :

Array [0] : ABCD-EFGH-IJKL-MNOP
Array [1] : QRST-UVWX-YZAB-CDEF
```

**Explanation:**

The program generates two random keys. Each key contains 16 uppercase letters divided into four groups of four characters.

### Example 2

**Input:**

```text
How Many Keys do you want: 3
```

**Output:**

```text
Array element :

Array [0] : QWER-TYUI-OPAS-DFGH
Array [1] : ZXCV-BNMQ-WERT-YUIO
Array [2] : ASDF-GHJK-LZXC-VBNM
```

**Explanation:**

The program generates three independent random keys and stores them in the array.

## 🧠 Solution Approach

1. Initialize the random number generator using the current time.
2. Ask the user how many keys they want to generate.
3. Generate random characters using `GetRandomCharacter()`.
4. Use `GenerateWord()` to create groups of four uppercase letters.
5. Combine four groups using hyphens to create a complete key.
6. Store each generated key in the array.
7. Display all generated keys using `PrintArray()`.

## 🛠️ Functions Used

| Function               | Responsibility                                                      |
| ---------------------- | ------------------------------------------------------------------- |
| `readNumberPositive()` | Reads and validates a non-negative number.                          |
| `randomNumber()`       | Generates a random number within a specified range.                 |
| `GetRandomCharacter()` | Generates a random character based on the selected character type.  |
| `GenerateWord()`       | Generates a random word with a specified character type and length. |
| `GenerateKey()`        | Generates a key containing four groups of four uppercase letters.   |
| `fillArrayWithKeys()`  | Fills the array with randomly generated keys.                       |
| `PrintArray()`         | Displays all generated keys.                                        |
| `main()`               | Controls program execution.                                         |

## 🛠️ Concepts Used

- C++ Programming
- Functions
- Arrays
- Strings
- Enumerations (`enum`)
- Switch Statements
- For Loop
- Random Number Generation
- ASCII Character Codes
- `rand()` Function
- `srand()` Function
- `time()` Function
- Function Parameters
- Reference Parameters (`int&`)
- Return Values
- String Concatenation
- Generating Random Characters
- Generating Random Words
- Generating Random Keys
- User Input and Output

## 🚀 Technologies

- **Language:** C++
- **IDE:** Visual Studio
- **Application Type:** Console Application

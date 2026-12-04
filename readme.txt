# Irene List

A simple C-based Linked List Management System. This program lets users add, search, and display people's information using a singly linked list.

Basically, a mini database made with C. GG!

## Features

- **Add Data** – Add a person's name, age, and 8-digit ID.
- **Search Data** – Find a specific person using their ID number.
- **Show All Data** – Display all registered people.
- **Exit** – End the program.

## Requirements

- C compiler (GCC recommended)
- Visual Studio Code or any C IDE
- Basic understanding of C programming

## How to Run

1. Open the project folder in VS Code.
2. Open the terminal.
3. Compile the program:

   ```bash
   gcc main.c -o irene_list
   ```

4. Run the program in PowerShell:

   ```powershell
   .\irene_list
   ```

## How to Use

When you run the program, you'll see the main menu:

```text
========Irene List========
1. Add Data
2. Search Data
3. Show All Data
4. Exit
```

### 1. Add Data

Choose option `1` to register a new person.

Enter the following information:

- Name
- Age
- 8-digit ID Number

The new record will automatically be added to the end of the linked list.

### 2. Search Data

Choose option `2` to search for a person.

Enter their ID number. The program will display their name, age, and ID if a matching record is found.

### 3. Show All Data

Choose option `3` to display all registered people.

The program will traverse the linked list and show every stored record.

### 4. Exit

Choose option `4` to close the program.

## Sample Output

```text
========Irene List========

1. Add Data
2. Search Data
3. Show All Data
4. Exit

Enter Option: 3

DATA STRIP

N[Juan Manuel] A[19] I[10000001]
N[Maria Santos] A[20] I[10000002]
N[James Rivera] A[21] I[10000003
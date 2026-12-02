# CLI Password Generator & Manager (C++)

A lightweight Command-Line Interface (CLI) Password Generator and Manager built in C++. It generates random passwords of custom length and stores them locally in a text file using C++ file handling.

## Features
- **CLI Menu Interface:** Easy-to-use terminal menu for quick actions.
- **Random Password Generator:** Generates passwords using uppercase letters, lowercase letters, digits, and special symbols.
- **Save Custom Passwords:** Store your own existing passwords along with the website/app name.
- **Persistent Local Storage:** Saves all credentials in a `passwords.txt` file using `fstream` (append mode).
- **View Saved Passwords:** Displays all stored records directly in the terminal.

## Concepts Used
- C++ Standard I/O (`iostream`)
- File Handling (`ifstream`, `ofstream`, `ios::app`)
- Functions & Control Loops (`for`, `while`)
- Pseudo-Random Generation (`rand()`, `srand()`, `time()`)

## Installation & Usage
1. Clone this repository:
   ```bash
   git clone https://github.com
   cd CPP-CLI-Password-Manager
   ```
2. Compile the source code:
   ```bash
   g++ main.cpp -o passman
   ```
3. Run the CLI app:
   ```bash
   ./passman
   ```
   *(On Windows Command Prompt, run `passman.exe`)*

## Demo
```text
1. Generate Password
2. Save Own Password
3. View Passwords
4. Exit
Choice: 1
Website name: GitHub
Password length: 10
Your Password: m8#Kp2@xQ9
Saved!
```

## Limitations
- Passwords are saved in plain text inside `passwords.txt` (for educational/learning purposes).
- Avoid spaces in website names or passwords because standard `cin` splits input at whitespace.

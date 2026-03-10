# Simple C++ Keylogger (Educational Use Only)

**Author:** Raja Ali Shahid
**Email:** [rajaalishahid2005@gmail.com](mailto:rajaalishahid2005@gmail.com)

---

## Project Overview

This project is a **simple keylogger implemented in C++** for educational and cybersecurity learning purposes. The program captures keyboard inputs from the user and records them into a log file along with the current date and time.

The main goal of this project is to help students understand how **keylogging techniques work** so they can better understand cybersecurity threats and how to defend against them.

---

## Description

The keylogger runs in the console and continuously listens for keyboard input. Every key pressed by the user is captured and saved into a file called **keylog.txt**. Each recorded key also includes a timestamp so that the exact time of the keystroke can be tracked.

The program keeps logging keystrokes until the **ESC key** is pressed, which safely stops the logging process.

This project demonstrates basic concepts of:

* Keyboard input monitoring
* File logging
* System activity tracking
* Cybersecurity awareness

---

## Features

* Captures keyboard input in real-time
* Stores keystrokes in a text file
* Records timestamp for each key press
* Lightweight and easy to run
* Stops logging when **ESC key** is pressed

---

## Technologies Used

* C++ Programming Language
* File Handling (fstream)
* Keyboard Input Capture (conio.h)
* Time and Date Logging (ctime)

---

## Requirements

* Windows Operating System
* C++ Compiler (G++, Dev-C++, CodeBlocks, or Visual Studio)

---

## Installation

### 1. Clone the Repository

```bash
git clone https://github.com/yourusername/simple-cpp-keylogger.git
```

### 2. Navigate to Project Folder

```bash
cd simple-cpp-keylogger
```

### 3. Compile the Program

```bash
g++ keylogger.cpp -o keylogger
```

### 4. Run the Program

```bash
keylogger.exe
```

---

## How It Works

1. The program starts and waits for keyboard input.
2. Every key pressed by the user is captured.
3. The key and the current timestamp are saved into **keylog.txt**.
4. The program keeps running until the **ESC key** is pressed.

---

## Example Log Output

```
Mon Mar 10 20:15:34 2026 - a
Mon Mar 10 20:15:36 2026 - b
Mon Mar 10 20:15:37 2026 - 1
Mon Mar 10 20:15:38 2026 - #
```

---

## Learning Objectives

This project helps students learn:

* Basic C++ programming
* File handling in C++
* Capturing keyboard input
* Understanding keylogging concepts
* Cybersecurity awareness

---

## Disclaimer

⚠ This project is created strictly for **educational and cybersecurity learning purposes**.

The author does **not support or encourage any illegal activities**.
Using keylogging software on someone else's computer without permission is **illegal and unethical**.

Always use cybersecurity knowledge responsibly.

---

## Author

**Raja Ali Shahid**
BS Cyber Security Student
Email: [rajaalishahid2005@gmail.com](mailto:rajaalishahid2005@gmail.com)

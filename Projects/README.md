# C Programming Projects

This directory contains practical projects developed using the C programming language. These projects combine multiple C concepts to solve real-world-inspired problems.

The focus is on applying programming fundamentals, working with structured data, handling files, and building complete command-line applications.

## Projects

### 1. Student Management System

A menu-driven C application for managing student records.

**Features**

- Add new student records.
- Display all stored student records.
- Search for a student using their roll number.
- Update existing student information.
- Delete student records.
- Calculate the class average.
- Find the student with the highest marks.
- Save and retrieve student records using file handling.

**Concepts Used**

- Structures (`struct`)
- Arrays
- Functions
- Loops and conditional statements
- String handling
- File handling
- Binary file operations using `fwrite()` and `fread()`

**Data File:** `students.dat`

The application uses a binary file to store student records so that the data can be accessed across program executions.

### 2. Log Analyzer

A command-line application that processes server log entries and analyses login activity.

**Features**

- Read login records from a log file.
- Track unique IP addresses.
- Count successful login attempts.
- Count failed login attempts.
- Identify IP addresses with repeated failed login attempts.
- Search for login activity associated with a particular IP address.
- Generate and save an analysis report.

**Concepts Used**

- Structures (`struct`)
- Arrays
- Functions
- File handling
- String handling
- String comparison using `strcmp()`
- Input parsing using `sscanf()`
- Reading files line by line using `fgets()`

**Input File:** `server.log`

**Output File:** `report.txt` (generated when the report is saved).

The project uses a basic threshold-based approach to flag IP addresses with repeated failed login attempts. This is a learning project and does not represent a complete intrusion detection system.

---
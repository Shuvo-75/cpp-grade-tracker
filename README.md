# 🎓 C++ Grade Tracker

A simple console-based Student Management System built with C++. I created this project to practice core C++ concepts such as structures, enums, functions, vectors, and input validation.

The program allows users to add student records, automatically calculates grades based on marks, and displays all stored students through a menu-driven interface.

---

## ✨ Features

* Add new student records
* Automatic grade calculation
* Store multiple students using `std::vector`
* Display all students
* Input validation for menu choices and marks
* Simple and beginner-friendly console interface

---

## 🛠 Technologies Used

* C++
* Standard Template Library (STL)

  * `vector`
  * `string`
  * `iostream`

---

## 📂 Project Structure

```text
cpp-grade-tracker/
├── main.cpp
└── README.md
```

---

## 📊 Grade Criteria

|    Marks | Grade |
| -------: | :---: |
|   90–100 |   A   |
|    75–89 |   B   |
|    65–74 |   C   |
|    45–64 |   D   |
| Below 45 |   F   |

---

## 📚 Concepts Practiced

* Structures (`struct`)
* Enums (`enum`)
* Functions
* Vectors (STL)
* Loops
* Switch statements
* Input validation
* Menu-driven programming

---

## 🔄 Program Workflow

```text
Start
   │
   ▼
Display Main Menu
   │
   ├── Add Student
   │      │
   │      ▼
   │  Enter Name
   │      │
   │      ▼
   │  Enter Marks
   │      │
   │      ▼
   │ Calculate Grade
   │      │
   │      ▼
   │ Save Student
   │
   ├── Show Students
   │      │
   │      ▼
   │ Display All Records
   │
   └── Exit Program
```

---

## 💻 Example Output

```text
1. Add Student
2. Show All Students
3. Exit Program
Choice: 1

Enter Your Name: Alice
Enter Your Mark: 91
```

After adding students:

```text
============ Student List ============

Information About Alice
Name: Alice
Marks: 91
Grade: A

======================================
```

---

## 🚀 Getting Started

Clone the repository:

```bash
git clone https://github.com/Shuvo-75/cpp-grade-tracker.git
cd cpp-grade-tracker
```

Compile:

```bash
g++ main.cpp -o grade-tracker
```

Run:

```bash
./grade-tracker
```

---

## 🚧 Future Improvements

* Search students by name
* Edit student information
* Delete student records
* Save data to a file
* Load data from a file
* Sort students by marks
* Calculate average marks
* Add student ID support

---

## 👨‍💻 About This Project

I built this project as part of my C++ learning journey to strengthen my understanding of fundamental programming concepts. The focus was on writing clean, modular code and building a simple menu-driven application that handles user input properly.

More features will be added as I continue learning C++ and data structures.

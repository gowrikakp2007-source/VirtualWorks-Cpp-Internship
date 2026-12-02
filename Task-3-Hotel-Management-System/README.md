# 🏨 Hotel Management System using C++

**Virtual Works Internship – Task 3**

## 📌 Project Overview

The Hotel Management System is a console-based C++ application designed to manage basic hotel operations such as room booking, customer information, booking records and billing.

The application uses file handling to store and retrieve booking information.

## 🎯 Objective

To develop a simple hotel management application using C++ and understand file handling, structures, functions and data management.

## ✨ Features

- Room Booking
- Customer Details Management
- Room Availability Checking
- Automatic Booking ID Generation
- Booking Record Storage
- View All Bookings
- Booking ID Search
- Automatic Bill Calculation
- File Handling for Data Storage

## 🛠️ Technologies Used

- Programming Language: C++
- Compiler: GCC / G++
- IDE: Visual Studio Code
- Storage: Text File

## 📚 Concepts Used

- Structures
- Functions
- File Handling
- If-Else Statements
- Switch Statements
- Loops
- String Handling
- Input and Output Streams

## 📂 Project Structure

```text
Task-3-Hotel-Management-System/
│
├── main.cpp
├── README.md
└── bookings.txt
```

Note: bookings.txt is automatically generated when a booking is saved.

## ▶️ How to Run

### Step 1: Compile

```bash
g++ main.cpp -o hotel
```

### Step 2: Execute

```bash
./hotel
```

## 💻 Sample Output

```text
================================
      HOTEL MANAGEMENT SYSTEM
================================
1. Book a Room
2. View All Bookings
3. Generate Bill
4. Exit

Enter your choice: 1

Enter Customer Name: Gowrika
Enter Phone Number: 9876543210
Enter Room Number: 101
Enter Number of Days: 2
Enter Price Per Day: 1000

===== BOOKING CONFIRMED =====
Booking ID: 1001
Customer: Gowrika
Room Number: 101
Total Bill: Rs. 2000.00
```

*Sample output is illustrative. Actual booking IDs depend on stored records.*

## 💾 File Handling

The system uses:
- `ifstream` to read booking records.
- `ofstream` to store booking records.
- `ios::app` to add new bookings without overwriting previous data.

## 🎓 Learning Outcomes

- Improved understanding of C++ file handling.
- Learned how to store and retrieve customer information.
- Practiced structures and functions.
- Understood basic billing calculations.
- Improved logical thinking and problem-solving skills.

## Internship Details

- Organization: Virtual Works
- Task: 3
- Project: Hotel Management System
- Programming Language: C++

---

Developed as part of my Virtual Works Internship.

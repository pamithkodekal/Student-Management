# Student Management System in C++

## Overview
This is a **console-based Student Management System** written in C++.  
It allows you to:

- Add student details
- Display student details
- Save student records to a file (`StudentDetails.txt`)
- Read stored student records
- Search a student by roll number

The program properly handles **names and blood groups with spaces**, e.g., `O +ve`.

---

## File Structure


StudentManagement/
│
├── main.cpp # Main C++ source code
├── StudentDetails.txt # File storing student records


---

## Features

1. **Add Student**
   - Enter Name, Blood Group, Roll Number, and Grade
   - Supports spaces in Name and Blood Group (e.g., `M Dhoni`, `O +ve`)

2. **Display Student**
   - Display the last entered student details

3. **Save to File**
   - Saves student records in `StudentDetails.txt`
   - Appends new records to avoid overwriting

4. **Read All Students**
   - Reads and displays all records from `StudentDetails.txt`

5. **Search by Roll Number**
   - Find a specific student using roll number
   - Works for all 20+ records

---

## Sample Data

7|M Dhoni|O +ve|SY
18|Virat Kohli|A|FY
45|Rohit|B+|TY
12|KL Rahul|AB+|FY
33|Hardik Pandya|O -ve|SY
9|Rishabh Pant|B+|TY


---

## How to Compile and Run

### Using Terminal/Command Prompt:

```bash
g++ main.cpp -o StudentManagement
./StudentManagement    # Windows: StudentManagement.exe

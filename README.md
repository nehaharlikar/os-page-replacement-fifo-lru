OS Page Replacement Algorithms – FIFO & LRU

📌 Project Overview

This project implements two page replacement algorithms, First-In First-Out (FIFO) and Least Recently Used (LRU), using the C programming language.

Page replacement algorithms are used in operating systems to manage memory when a page fault occurs and all available memory frames are occupied.

The program simulates both algorithms using the same page reference string and displays the frame contents after every page reference along with the total number of page faults.

🎯 Objectives

- Implement FIFO and LRU page replacement algorithms in C.
- Display frame contents after every page reference.
- Calculate the total number of page faults.
- Compare the performance of both algorithms.
- Understand memory management in operating systems.

⚙️ Technologies Used

- Programming Language: C
- Compiler: GCC
- Standard: C99
- IDE: Code::Blocks

🧠 Algorithms Implemented

1. FIFO (First-In First-Out)

- Replaces the page that entered memory first.
- Uses a circular pointer to track the oldest page.
- Simple and easy to implement.

2. LRU (Least Recently Used)

- Replaces the page that has not been used for the longest time.
- Uses timestamps to track the last usage of pages.
- Uses recent page references to decide which page to replace.

💻 Sample Input

Enter number of pages: 7
Enter page reference string: 1 2 3 1 4 2 5
Enter number of frames: 3

📊 Sample Results

Algorithm| Total Page Faults
FIFO| 5
LRU| 6

📂 Project Structure

os-page-replacement-fifo-lru/
│
├── pagerep.c
├── OS_CCA_Report_P7.pdf
└── README.md

▶️ How to Run

Step 1: Open the project folder.

Step 2: Compile the C program using GCC.

gcc -std=c99 pagerep.c -o pagerep

Step 3: Run the program.

./pagerep

On Windows:

pagerep.exe

📄 Project Report

The complete Operating Systems CCA report is available below:

"View OS CCA Report (PDF)" (OS_CCA_Report_P7.pdf)

👩‍💻 Team Members

Name| USN
Nanasaheb Rajaram Desai| 2JI25CS076
Naveen Giriyappa Tulasigeri| 2JI25CS077
Neha Laxman Harlikar| 2JI25CS078
Nisarga Iragoud| 2JI25CS079

🏫 Institution Details

Institution: Jain College of Engineering, Belagavi

Department: Computer Science and Engineering

Academic Year: 2026–2027

Semester: 3rd Semester

Course: Operating Systems (1BCS304)

Assigned Problem: P7 – Page Replacement Algorithms

Guide: Prof. Nitin Desai

🏁 Conclusion

The project successfully demonstrates FIFO and LRU page replacement algorithms using C. It helps understand virtual memory management, page faults, and how different replacement policies affect memory performance.

---

Developed as part of the Operating Systems CCA activity.
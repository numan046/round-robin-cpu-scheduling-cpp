# 🖥️ Round Robin CPU Scheduling Simulator (C++ Project)

## 📌 Description
A console-based C++ program that simulates the **Round Robin CPU Scheduling algorithm** used in operating systems. The program calculates waiting time, turnaround time, and completion time for multiple processes using a fixed time quantum.

This project helps understand CPU scheduling and process management in operating systems.

---

## ⚙️ Algorithm Used
### 🔄 Round Robin Scheduling
- Each process gets a fixed time slice (time quantum)
- Processes are executed in cyclic order
- Remaining burst time is carried forward until completion

---

## ✨ Features
- Accepts multiple processes
- User-defined burst time and time quantum
- Simulates process execution (Gantt Chart)
- Calculates:
  - Completion Time
  - Waiting Time
  - Turnaround Time
- Computes average waiting and turnaround time
- Visual process execution flow

---

## 📊 Output Includes
- Gantt Chart representation
- Process table with:
  - Arrival Time
  - Burst Time
  - Completion Time
  - Waiting Time
  - Turnaround Time
- Average performance metrics

---

## 🧠 Concepts Used
- CPU Scheduling (Operating Systems)
- Round Robin Algorithm
- Arrays and loops in C++
- Time calculation logic

---

## 🛠️ Technologies Used
- C++ Programming Language  
- Operating System Concepts  
- Console Application  

---

## 🚀 How to Run

### Step 1: Compile the program
```bash
g++ round_robin.cpp -o rr

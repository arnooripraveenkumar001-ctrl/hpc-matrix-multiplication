# 🚀 Parallel Matrix Multiplication (HPC Project)

## 📌 Overview
This project demonstrates performance optimization using OpenMP for matrix multiplication in C.

The goal is to compare:
- Serial (single-threaded) execution
- Parallel execution using OpenMP

---

## ⚙️ Technologies Used
- C Programming
- OpenMP (Parallel Computing)
- Linux (WSL)
- Python (Matplotlib for visualization)

---

## 🧠 Implementation

### 🔹 Serial Version
- Standard matrix multiplication
- Uses a single CPU core

### 🔹 OpenMP Version
- Parallelized using:
```c
#pragma omp parallel for
## 🔥 MPI Version (Distributed Computing)

This version uses MPI to distribute matrix multiplication across multiple processes.

### Key Concepts:
- MPI_Bcast → Broadcast matrix B
- MPI_Scatter → Distribute matrix A
- MPI_Gather → Collect results

### Advantages:
- Works on multiple machines
- Scales beyond a single CPU

---

## ⚖️ Comparison

| Method | Parallelism Type | Speed |
|-------|----------------|------|
| Serial | None | Slow |
| OpenMP | Multi-thread | Fast |
| MPI | Multi-process | Scalable |

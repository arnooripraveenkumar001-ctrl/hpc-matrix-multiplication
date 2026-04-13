# Parallel Matrix Multiplication using OpenMP and MPI

## Overview
This project demonstrates performance optimization of matrix multiplication using different parallel computing techniques.

The following implementations are included:
- Serial (single-threaded)
- OpenMP (multi-threaded)
- MPI (distributed computing)

## Technologies Used
- C Programming
- OpenMP
- MPI
- Linux (WSL)
- Python (Matplotlib)

## Implementation

### Serial Version
Standard matrix multiplication using a single CPU core.

### OpenMP Version
Parallelized using:pragma omp parallel for


This version utilizes multiple CPU cores to improve performance.

### MPI Version
This version distributes computation across multiple processes.

Key concepts used:
- MPI_Bcast for broadcasting matrix B
- MPI_Scatter for distributing matrix A
- MPI_Gather for collecting results

Advantages:
- Can run on multiple machines
- Scales beyond a single system

## Performance Results

| Threads | Execution Time (seconds) |
|--------|------------------------|
| 1 | 0.519 |
| 2 | 0.265 |
| 4 | 0.133 |
| 8 | 0.091 |

## Performance Graph

![Performance](performance.png)

## Comparison

| Method | Parallelism Type | Performance |
|--------|----------------|------------|
| Serial | None | Slow |
| OpenMP | Multi-thread | Faster |
| MPI | Multi-process | Scalable |

## Conclusion
Parallel computing significantly improves performance. OpenMP provides efficient multi-threading on a single machine, while MPI enables distributed computation across multiple processes and systems.

## How to Run

Compile:gcc serial.c -o serial
gcc openmp.c -o openmp -fopenmp
mpicc mpi_matrix.c -o mpi_matrix

Run:./serial
./openmp
mpirun -np 4 ./mpi_matrix


## Author
Praveen

# Multithreaded Task Processor

## Class Diagram

![Project Class Diagram](images/classDiagram.jpg)

## Overview

The **Multithreaded Task Processor** is a C++ application that demonstrates multithreading and concurrent task execution.

The application allows users to specify the number of tasks and worker threads. Tasks are distributed among multiple threads and executed concurrently, while their execution details are collected and stored.

## Features

- **Task Generation:** Generate tasks with different names and execution durations.
- **Task Queue:** Store and manage pending tasks using a thread-safe queue.
- **Multithreading:** Execute multiple tasks concurrently using `std::thread`.
- **Thread Management:** Create and manage a configurable number of worker threads.
- **Thread Synchronization:** Protect shared resources using `std::mutex` and `std::lock_guard`.
- **Result Storage:** Collect and store completed task results.
- **Execution Timing:** Measure task execution duration and total processing time.

## Technologies Used

- **Language:** C++
- **Standard:** C++20
- **Threading:** `std::thread`
- **Synchronization:** `std::mutex`, `std::lock_guard`
- **Timing:** `std::chrono`
- **Compiler:** Clang++ / G++

## Requirements

- A C++ compiler supporting C++20.
- Terminal or command-line environment.

## Build and Run

### 1. Clone the Repository

```bash
git clone <repository-url>
cd Multithreaded_Task_Processor
```

### 2. Compile the Project

```bash
clang++ -std=c++20 -pthread -I. \
main.cpp \
Task/Task.cpp \
TaskGenerator/TaskGenerator.cpp \
TaskQueue/TaskQueue.cpp \
ResultStore/ResultStore.cpp \
ThreadManager/ThreadManager.cpp \
TaskProcessor/TaskProcessor.cpp \
-o task_processor
```

### 3. Run the Application

```bash
./task_processor
```

## Learning Objectives

- Understanding multithreading and concurrent execution.
- Creating and managing worker threads.
- Working with shared resources safely.
- Applying synchronization mechanisms.
- Understanding task distribution and processing.
- Measuring execution time.
- Applying Object-Oriented Programming principles.

---

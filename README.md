# Airline Check-In & Priority Boarding System (DSA)

A command-line based airline check-in and boarding simulation implemented in C using circular queues (linked list implementation).
The system prioritizes passengers based on age and special needs.

---

## Overview

This project simulates an airline check-in system where passengers are categorized into two queues:

* Priority Queue (senior citizens or special needs)
* Regular Queue

Passengers in the priority queue are always served before regular passengers.

---

## Features

* Circular queue implementation using linked lists
* Separate queues for priority and regular passengers
* Automatic priority assignment for senior citizens (age ≥ 60)
* Manual priority selection for special needs passengers
* Enqueue and dequeue operations
* Real-time queue display
* Priority-based boarding logic

---

## Data Structures Used

* Linked List
* Circular Queue

Each queue is implemented as a circular linked list where:

* Rear node connects back to front
* Efficient enqueue and dequeue operations are supported

---

## How It Works

* Passengers are created and added using `createPassenger()` 
* Based on priority:

  * Added to priority queue
  * Or added to regular queue
* During check-in:

  * Priority queue is served first
  * If empty, regular queue is served

The main program flow is controlled in `main.c` 

---

## File Structure

```
.
├── main.c         # Main program (menu-driven system)
├── passenger.c    # Queue operations and logic
├── passenger.h    # Structure definitions and function prototypes
```

---

## How to Run

### Step 1: Compile

```
gcc main.c passenger.c -o airline
```

### Step 2: Run

```
./airline
```

---

## Menu Options

1. Enqueue Passenger
2. Dequeue Passenger (Check-in)
3. Display Queues
4. Exit

---

## Key Functions

* `enqueue()` → Adds passenger to queue 
* `dequeue()` → Removes passenger from queue
* `checkIn()` → Handles priority-based boarding
* `displayQueue()` → Displays queue contents
* `initQueue()` → Initializes queues 

---

## Concepts Demonstrated

* Circular Queue using Linked List
* Dynamic Memory Allocation
* Structs and Pointers
* Modular Programming using Header Files
* Queue Prioritization Logic

---

## Notes

* Priority passengers are served before regular passengers
* Senior citizens are automatically prioritized
* Memory is freed after passenger check-in

---

## Future Improvements

* Add ticket IDs and flight details
* Implement GUI-based interface
* Add file handling for persistent storage
* Introduce multiple boarding counters

---

## Contributors

* Sakshi Ghodke

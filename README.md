# Cache Simulator (FIFO Cache Simulation)

A simple cache simulator built in C to demonstrate cache behavior, cache replacement strategies, and basic systems programming concepts.

This project simulates a cache using the **FIFO (First In, First Out)** replacement policy, tracking cache hits, misses, and hit rate statistics through a terminal interface.

## Features

* Cache simulation in C
* FIFO (First In, First Out) replacement policy
* Cache hit and miss detection
* Dynamic cache updates
* Statistics tracking

  * Total hits
  * Total misses
  * Hit rate percentage
* Interactive terminal menu

## How It Works

The simulator stores values in a cache and checks whether an accessed value already exists.

* If the value exists → **CACHE HIT**
* If the value does not exist → **CACHE MISS**

When the cache is full, the simulator replaces values using the **FIFO policy**, meaning:

> The oldest item in the cache is removed first.

### Example

Initial cache:

```txt
[1][2][3]
```

User accesses:

```txt
5
```

Result:

```txt
CACHE MISS
New cache: [2][3][5]
```

User accesses:

```txt
2
```

Result:

```txt
CACHE HIT
```

## Technologies Used

* C
* Standard C Library (`stdio.h`)

## Project Structure

```txt
cache-simulator/
│── main.c
│── README.md
```

## Installation

Clone the repository:

```bash
git clone https://github.com/yourusername/cache-simulator.git
```

Go to the project folder:

```bash
cd cache-simulator
```

Compile the project:

```bash
gcc main.c -o cache_simulator
```

Run the program:

```bash
./cache_simulator
```

## Menu Example

```txt
===== CACHE SIMULATOR =====

1. Access value
2. Show cache
3. Statistics
4. Exit
```

## Statistics Example

```txt
Hits: 3
Misses: 5
Hit rate: 37.50%
```

## What I Learned

This project helped me practice:

* Arrays
* Loops
* Conditional logic
* Functions
* Terminal interaction
* Cache replacement concepts
* Basic systems programming logic in C

## Future Improvements

* LRU (Least Recently Used) replacement policy
* Configurable cache size
* File input simulation
* Better terminal formatting
* Code modularization into multiple files

## License

This project is open for learning and portfolio purposes.

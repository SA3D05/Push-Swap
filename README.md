*This project has been created as part of the 42 curriculum by satifi.*

# push_swap

## Description

**push_swap** is a sorting algorithm project from the 42 curriculum.  
The goal of this project is to sort a stack of integers using a limited set of operations and **two stacks only** (`a` and `b`), while producing the **smallest possible number of moves**.

The program receives a list of integers as arguments, stores them in stack `a`, and outputs a sequence of instructions that will sort the stack in ascending order.

This project focuses on:
- Algorithmic thinking
- Optimization and complexity reduction
- Data structures (linked lists)
- Careful handling of edge cases and input validation

## Instructions


- To **compile** the project: `make`
    - This will generate an executable named `push_swap`.

- To clean object files: `make clean`
- To remove object files and the executable: `make fclean`
- To recompile everything: `make re` 


## Execution

Run the program by passing a list of integers as arguments:
```
./push_swap 3 2 1
```
The program will output a list of operations such as:
```
sa
ra
pb
```
Each instruction corresponds to an allowed operation on the stacks.


## Checker

The **checker** program is the bonus part.
Its purpose is to verify whether a given sequence of instructions correctly sorts a stack.

## Description

The checker:
- Takes the same list of integers as `push_swap`
- Reads instructions from **standard input**
- Executes each instruction on the stacks
- Displays:
  - `OK` if stack `a` is sorted in ascending order and stack `b` is empty
  - `KO` otherwise

It also handles invalid instructions by displaying `Error` in **standard error**.

## Compilation

To compile the checker (bonus part):

```
make bonus
```
- This will generate an executable named checker.

## Execution
The checker is mainly used to validate the output of `push_swap`:
```
ARG="4 67 3 87 23"; ./push_swap $ARG | ./checker $ARG
```
- Expected output: `OK`
- If the instructions do not correctly sort the stack: `KO`


## Resources


AI tools `ChatGPT`, `Gemini` were used as a learning and support tool, specifically for:

- Understanding algorithmic concepts (LIS, greedy strategies)
- Debugging logic errors and edge cases
- Code review
- Clarifying C language behaviors and best practices

All implementation decisions, logic, and final code were written and validated by `satifi`.

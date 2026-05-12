_This project has been created as part of the 42 curriculum by pearredo_

# Description

The project "push_swap" is a coding challenge that involves sorting a stack of integers using a limited set of operations. The goal is to create a program that generates the shortest possible sequence of operations to sort the stack in ascending order.

The project consists of two main programs: `push_swap`, which generates the sorting operations, and `checker`, which verifies the correctness of the operations. The challenge is to implement efficient algorithms to minimize the number of operations required to sort the stack.

Through this project, you learn how to:
- Implement stack data structures and operations.
- Develop sorting algorithms with constraints.
- Optimize algorithms for performance and efficiency.

To validate this project, the `push_swap` program has to perform certain sorts within specified limits on the number of operations, depending on the size of the input stack.

The algoritnms implemented in this project include:
- Simple sorting algorithms for small stacks (2-5 elements).
- Chunk-based sorting for larger stacks: the stack a is processed in chunks (for example groups of ~45 values). For each chunk, every element whose index falls inside the current chunk range is pushed from a to b. Very small values are also rotated inside b so they sink toward the bottom, while larger ones in the chunk stay nearer the top. This continues until all elements are pushed to b in roughly increasing order from bottom to top. Finally, the elements are pushed back from b to a starting from the largest index to the smallest, which restores a sorted stack in ascending order.

The bonus part of the project includes the `checker` program, which reads a list of operations and applies them to the stack to verify if it is sorted correctly.

# Instructions

To compile the `push_swap` program, navigate to the project directory and run the following command:

```bash
make
```

This will generate the `push_swap` executable. You can then run the program with a list of integers as arguments:

```bash
./push_swap 3 2 1 6 5 4
```

The program will output a sequence of operations to sort the stack. You can also use the `checker` program to verify the correctness of the operations:

```bash
./push_swap 3 2 1 6 5 4 | ./checker 3 2 1 6 5 4
```

If the operations correctly sort the stack, `checker` will output "OK"; otherwise, it will output "KO".

To count the number of operations generated, you can pipe the output to `wc -l`:

```bash
./push_swap 3 2 1 6 5 4 | wc -l
```

# Resources

- [Push-Swap-Tester](https://github.com/gemartin99/Push-Swap-Tester)
- [push_swap Gitbook](https://42-cursus.gitbook.io/guide/2-rank-02/push_swap)
- [Random Number Generator](https://www.calculatorsoup.com/calculators/statistics/random-number-generator.php)
- Use of AI tools: utilized for problem solving and code optimization (e.g., ChatGPT, GitHub Copilot), but all algorithms and implementations were written and reviewed by me to ensure understanding and originality. I specifically used AI to:
  - Brainstorm sorting strategies and algorithms.
  - Debug and troubleshoot issues in the implementation.
  - Optimize code for performance.
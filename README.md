<i>This project has been created as part of the 42 curriculum by hakoghaz</i>
# get_next_line
## Description

The get_next_line (GNL) project is a fundamental milestone in the 42 curriculum. The objective is to write a function that returns a line read from a file descriptor, ending with a newline character (\n) or EOF.

Unlike a simple read() call, GNL must handle the "leftover" data—characters that were read into the buffer but belong to the next line. This project introduces the critical concept of static variables in C, which allow data to persist between function calls without using global variables.

### Project Goal

- Static Memory: Learn to manage a persistent buffer that "remembers" its state.
- File Descriptors: Deepen understanding of how the OS interacts with files and streams.
- Memory Management: Handle dynamic allocation (malloc/free) meticulously to avoid memory leaks, especially when resizing buffers.
- Efficiency: Optimize the reading process to handle various BUFFER_SIZE values.

## Instructions

### Compilation

project can be compiled as follows (a buffer size of 42 is used as an example):

cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 <files>.c
or
cc -Wall -Wextra -Werror <files>.c
### Bonus Part

The bonus part of the project extends the functionality of get_next_line to support reading from multiple file descriptors simultaneously.
In the mandatory implementation, a single static variable is used to store the leftover buffer. This means that the function can correctly handle only one file descriptor at a time.
In the bonus implementation, this limitation is removed by introducing an array of static pointers indexed by the file descriptor:

- static char *stash[1024];

Each file descriptor has its own dedicated buffer. This allows the function to remember leftover data independently for every open file descriptor.

- Bonus Features

Support for reading from multiple file descriptors at the same time

Independent buffer management for each descriptor

Proper memory cleanup to avoid leaks

Why 1024?

The value 1024 corresponds to the typical maximum number of open file descriptors allowed for a process in many Unix-like systems. Using an array of this size ensures compatibility with the majority of environments.

## Resources

- 42 gen_next_line subject
- C standard library documentation
- Peer code reviews and debugging discussions
- AI assistance (gemini) was used strictly for understanding static variable mechanics. No code was generated automatically.


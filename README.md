*This project has been created as part of the 42 curriculum by jorgferr.*

# Get Next Line

## Description

`get_next_line` is a C function that returns one line at a time from a file descriptor, each time it is called. The line includes the trailing `\n`, except for the last line of a file that doesn't end with one.

### Files

| File | Description |
| --- | --- |
| [get_next_line.h](./get_next_line.h) | Includes, function prototypes and the default `BUFFER_SIZE` (100). |
| [get_next_line.c](./get_next_line.c) | Main function and its reading logic. |
| [get_next_line_utils.c](./get_next_line_utils.c) | Helper functions. |

### Functions

| Function | Description |
| --- | --- |
| `get_next_line` | Reads and returns the next line from a file descriptor. |
| `ft_strlen` | Returns the length of a string (0 if NULL). |
| `ft_strchr` | Returns the index of the first occurrence of a character, or -1 if not found. |
| `ft_strjoin` | Appends a string to `*s1`, frees the old string and updates the caller's pointer. |
| `ft_split_buf` | Splits a line at a given position: returns the first part and saves the rest in the buffer. |

### Return value

- The line that was read (allocated with `malloc`; the caller must `free` it).
- `NULL` at end of file with nothing left to return, or on error.

## Instructions

Compile with the `BUFFER_SIZE` flag (a default of 100 is used if you omit it):

```sh
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line.c get_next_line_utils.c main.c -o gnl
```

`main.c` is your own test file. Example:

```c
#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include "get_next_line.h"

int	main(void)
{
	char	*line;
	int		fd;

	fd = open("test.txt", O_RDONLY);
	while ((line = get_next_line(fd)))
	{
		printf("%s", line);
		free(line);
	}
	close(fd);
	return (0);
}
```
## Resources

### Documentation

- `man 2 read`, `man 2 open`
- [Linux man pages](https://man7.org/linux/man-pages/)
- [W3Schools: C](https://www.w3schools.com/c/)
- [Stack Overflow](https://stackoverflow.com/)

### Videos

- [Bro Code](https://www.youtube.com/@BroCodez)
- [Neso Academy](https://www.youtube.com/@nesoacademy)
- [Programiz](https://www.youtube.com/@programizstudios)

### Peers

Discussions with fellow 42 students about edge cases and testing.

### Use of AI

AI assistants (including Claude, Gemini, and Copilot) were used as learning and
review aids: to clarify the project requirements and C concepts, discuss
debugging and edge cases, review implementation behavior, and organize
validation checklists. They were also used to help structure and edit this
README.

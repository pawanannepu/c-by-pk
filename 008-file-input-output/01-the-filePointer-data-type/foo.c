#include <stdio.h>

int main(void)
{
    fprintf(stdout, "Result: 42\n");
    fprintf(stderr, "Error: something broke\n");
}

/*
FILE*: a pointer to C's notes about an open file (which file, and where you are in it).
Stream: data flowing in or out of your program. A file is one kind of stream.
stdin: input, normally the keyboard.
stdout: normal output, normally the screen. printf always goes here.
stderr: error messages, also the screen, but a separate pipe.
fprintf(where, ...): printf where you choose the stream.
> redirects stdout, and 2> redirects stderr.

results go to stdout, errors go to stderr, and FILE* is how C knows which stream you mean.
*/
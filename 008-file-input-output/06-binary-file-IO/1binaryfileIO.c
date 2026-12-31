/*
similar to the text file but except I/O subsystem doesn't perform any translations on the data like it might with a text file;
With binary files you get raw stream of bytes that's all!
"rb" mode for reading binary file and "ra" mode for writing the binary file.
*/

#include <stdio.h>

int main(void)
{
    FILE *fp;
    unsigned char bytes[6] = {5, 37, 0, 88, 255, 12};

    fp = fopen("output.bin", "wb");

    fwrite(bytes, sizeof(char), 6, fp);

    fclose(fp);
}

// In the call to fwrite(), the arguments are:
    //
    // * Pointer to data to write
    // * Size of each "piece" of data
    // * Count of each "piece" of data
    // * FILE*
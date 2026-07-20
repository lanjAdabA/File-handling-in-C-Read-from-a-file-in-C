// file handling in C: Read from a file in C

#include <stdio.h>
// operations on files in C: Read, Write, and Append (add) to a file in C

/* fopen() function is used to open a file in C. 
It takes two arguments: the name of the file and the mode in which the file should be opened.
 The mode can be "r" for reading, "w" for writing, or "a" for appending.*/
int main() {
    FILE *file;
    char filename[100];
    char ch;
    printf("Enter the filename (with full path and extension) to read: ");
    scanf("%s", filename);
    file = fopen(filename, "r");
    if (file == NULL) {
        printf("Could not open file %s for reading.\n", filename);
        return 1;
    }

//read and print each line
// fscanf() function is used to read formatted input from a file in C.
//fgets() function is used to read a line from a file in C. It reads characters from the file until a newline character or the end of the file is encountered.
// fgetc() function is used to read a single character from a file in C. It returns the character read as an unsigned char cast to an int or EOF on end of file or error
// fread() function is used to read a block of data from a file in C. It reads a specified number of bytes from the file and stores them in a buffer.

    printf("Contents of the file %s:\n", filename);
    while ((ch = fgetc(file)) != EOF) { 
        putchar(ch);
    }
    fclose(file);   
    return 0;
}

// fclose() function is used to close a file in C. It takes a file pointer as an argument and releases any resources associated with the file. It is important to close a file after you are done using it to free up system resources and ensure that any changes made to the file are saved properly.
// EOF (End of File) is a condition in a computer operating system where no more data can be read from a data source. In C, the EOF constant is used to indicate the end of a file when reading from a file stream. It is typically defined as -1 and is returned by functions like fgetc() and fscanf() when the end of the file is reached.

// frewind() function is used to move the file pointer to the beginning of a file in C. It sets the file position indicator for the specified stream to the beginning of the file.
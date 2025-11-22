#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main() {
    int src, dest;
    char buffer[1024];
    ssize_t bytesRead;

    // Open source file (read-only)
    src = open("source.txt", O_RDONLY);

    // Open/create destination file (write-only)
    dest = open("dest.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);

    // Read from source and write to destination
    while ((bytesRead = read(src, buffer, sizeof(buffer))) > 0) {
        write(dest, buffer, bytesRead);
    }

    // Close both files
    close(src);
    close(dest);

    return 0;
}
 

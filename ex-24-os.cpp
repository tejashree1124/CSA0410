#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main() {
    int fd;
    char buf[50] = "Hello UNIX System Calls!\n";
    char readbuf[50];

    fd = open("file.txt", O_CREAT | O_RDWR, 0777);
    if(fd == -1) {
        printf("Error opening file\n");
        return 1;
    }

    write(fd, buf, sizeof(buf));
    lseek(fd, 0, SEEK_SET);
    read(fd, readbuf, sizeof(readbuf));

    printf("File content: %s\n", readbuf);

    close(fd);
    return 0;
}


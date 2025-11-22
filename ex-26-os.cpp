#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main() {
    int fd1 = open("input.txt", O_RDONLY);
    int fd2 = open("copy.txt", O_CREAT | O_WRONLY, 0666);

    if(fd1 == -1 || fd2 == -1) {
        printf("Error opening file\n");
        return 1;
    }

    char buf[100];
    int n;
    while((n = read(fd1, buf, sizeof(buf))) > 0)
        write(fd2, buf, n);

    printf("File copied successfully.\n");
    close(fd1);
    close(fd2);
    return 0;
}


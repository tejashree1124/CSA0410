#include <stdio.h>
#include <fcntl.h>
#include <sys/stat.h>
#include <dirent.h>
#include <unistd.h>

int main() {
    struct stat st;
    int fd = open("file.txt", O_RDONLY);
    if(fd == -1) {
        printf("Error opening file\n");
        return 1;
    }

    fcntl(fd, F_SETFL, O_APPEND); // example usage
    fstat(fd, &st);
    printf("File size: %ld bytes\n", st.st_size);

    DIR *d = opendir(".");
    struct dirent *de;
    printf("Files in current directory:\n");
    while ((de = readdir(d)) != NULL)
        printf("%s\n", de->d_name);

    closedir(d);
    close(fd);
    return 0;
}


#include <stdio.h>
#include <string.h>

int main() {
    char filename[20], word[20], line[200];
    FILE *fp;

    printf("Enter filename: ");
    scanf("%s", filename);
    printf("Enter word to search: ");
    scanf("%s", word);

    fp = fopen(filename, "r");
    if(fp == NULL) {
        printf("Unable to open file\n");
        return 1;
    }

    printf("Lines containing '%s':\n", word);
    while(fgets(line, sizeof(line), fp)) {
        if(strstr(line, word))
            printf("%s", line);
    }

    fclose(fp);
    return 0;
}


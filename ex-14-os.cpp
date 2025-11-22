#include <stdio.h>
#include <string.h>

struct directory {
    char dname[20], fname[20][20];
    int fcount;
}dir;

int main() {
    int ch;
    char fname[20];

    printf("Enter name of directory: ");
    scanf("%s", dir.dname);
    dir.fcount = 0;

    while (1) {
        printf("\n1. Create File\n2. Delete File\n3. Search File\n4. Display Files\n5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);

        switch (ch) {
        case 1:
            printf("Enter file name: ");
            scanf("%s", dir.fname[dir.fcount]);
            dir.fcount++;
            break;

        case 2:
            printf("Enter file name to delete: ");
            scanf("%s", fname);
            for (int i = 0; i < dir.fcount; i++) {
                if (!strcmp(fname, dir.fname[i])) {
                    printf("File %s deleted\n", fname);
                    strcpy(dir.fname[i], dir.fname[dir.fcount - 1]);
                    dir.fcount--;
                    break;
                }
            }
            break;

        case 3:
            printf("Enter file name to search: ");
            scanf("%s", fname);
            for (int i = 0; i < dir.fcount; i++) {
                if (!strcmp(fname, dir.fname[i])) {
                    printf("File found\n");
                    break;
                }
            }
            break;

        case 4:
            printf("Directory: %s\n", dir.dname);
            for (int i = 0; i < dir.fcount; i++)
                printf("%s\n", dir.fname[i]);
            break;

        default:
            return 0;
        }
    }
}


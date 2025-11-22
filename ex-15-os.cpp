#include <stdio.h>
#include <string.h>

struct directory {
    char dname[20], fname[20][20];
    int fcount;
}dir[20];

int main() {
    int dcount = 0, ch, i;
    char dname[20], fname[20];

    while (1) {
        printf("\n1. Create Directory\n2. Create File\n3. Display\n4. Exit\n");
        scanf("%d", &ch);

        switch (ch) {
        case 1:
            printf("Enter directory name: ");
            scanf("%s", dir[dcount].dname);
            dir[dcount].fcount = 0;
            dcount++;
            break;

        case 2:
            printf("Enter directory name: ");
            scanf("%s", dname);
            for (i = 0; i < dcount; i++)
                if (!strcmp(dname, dir[i].dname)) {
                    printf("Enter file name: ");
                    scanf("%s", dir[i].fname[dir[i].fcount]);
                    dir[i].fcount++;
                    break;
                }
            break;

        case 3:
            for (i = 0; i < dcount; i++) {
                printf("\nDirectory: %s\n", dir[i].dname);
                for (int j = 0; j < dir[i].fcount; j++)
                    printf("%s\n", dir[i].fname[j]);
            }
            break;

        default:
            return 0;
        }
    }
}


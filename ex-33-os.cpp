#include <stdio.h>

int main() {
    int frames, pages, page[50], frame[10], used[10], i, j, faults = 0;

    printf("Enter number of frames: ");
    scanf("%d", &frames);
    printf("Enter number of pages: ");
    scanf("%d", &pages);

    printf("Enter page reference string:\n");
    for(i = 0; i < pages; i++)
        scanf("%d", &page[i]);

    for(i = 0; i < frames; i++)
        frame[i] = -1;

    printf("\nLRU Page Replacement:\n");
    for(i = 0; i < pages; i++) {
        int flag = 0;

        for(j = 0; j < frames; j++) {
            if(frame[j] == page[i]) {
                flag = 1;
                used[j] = i;
                break;
            }
        }

        if(flag == 0) {
            int lru = 0;
            for(j = 1; j < frames; j++)
                if(used[j] < used[lru]) lru = j;

            for(j = 0; j < frames; j++)
                if(frame[j] == -1) { lru = j; break; }

            frame[lru] = page[i];
            used[lru] = i;
            faults++;
        }

        printf("Page %d: ", page[i]);
        for(j = 0; j < frames; j++)
            printf("%d ", frame[j]);
        printf("\n");
    }

    printf("\nTotal Page Faults = %d\n", faults);
    return 0;
}


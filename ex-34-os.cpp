#include <stdio.h>

int main() {
    int frames, pages, page[50], frame[10], i, j, k, faults = 0;

    printf("Enter number of frames: ");
    scanf("%d", &frames);

    printf("Enter number of pages: ");
    scanf("%d", &pages);

    printf("Enter page reference string:\n");
    for(i = 0; i < pages; i++)
        scanf("%d", &page[i]);

    for(i = 0; i < frames; i++)
        frame[i] = -1;

    printf("\nOptimal Page Replacement:\n");

    for(i = 0; i < pages; i++) {
        int flag = 0;

        for(j = 0; j < frames; j++)
            if(frame[j] == page[i]) { flag = 1; break; }

        if(flag == 0) {
            int pos[10], far = -1, index = -1;

            for(j = 0; j < frames; j++) {
                pos[j] = -1;
                for(k = i + 1; k < pages; k++)
                    if(frame[j] == page[k]) { pos[j] = k; break; }

                if(pos[j] == -1) { index = j; break; }
                else if(pos[j] > far) { far = pos[j]; index = j; }
            }

            frame[index] = page[i];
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


#include <stdio.h>

int main(void)
{
    int pages[50], frame[10];
    int n, f, i, j, pos = 0;
    int faults = 0, hit;

    printf("Enter number of pages: ");
    scanf("%d", &n);

    printf("Enter page reference string:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &pages[i]);

    printf("Enter number of frames: ");
    scanf("%d", &f);

    for (i = 0; i < f; i++)
        frame[i] = -1;

    for (i = 0; i < n; i++) {
        hit = 0;

        for (j = 0; j < f; j++) {
            if (frame[j] == pages[i]) {
                hit = 1;
                break;
            }
        }

        if (!hit) {
            frame[pos] = pages[i];
            pos = (pos + 1) % f;
            faults++;
        }

        printf("%d: ", pages[i]);
        for (j = 0; j < f; j++) {
            if (frame[j] == -1)
                printf("- ");
            else
                printf("%d ", frame[j]);
        }

        printf(hit ? "Hit\n" : "Fault\n");
    }

    printf("Total page faults = %d\n", faults);
    return 0;
}
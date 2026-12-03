#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n, i, head, total = 0;
    int request[50];

    printf("Enter number of requests: ");
    scanf("%d", &n);

    printf("Enter request sequence:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &request[i]);

    printf("Enter initial head position: ");
    scanf("%d", &head);

    printf("Seek sequence: %d ", head);

    for (i = 0; i < n; i++) {
        total += abs(head - request[i]);
        head = request[i];
        printf("-> %d ", head);
    }

    printf("\nTotal head movement = %d\n", total);
    return 0;
}
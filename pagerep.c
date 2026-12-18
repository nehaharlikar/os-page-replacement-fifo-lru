
#include <stdio.h>

int main()
{
    int n, f, i, j, k;
    int pages[50], frame[10];
    int faults = 0;
    int count = 0;

    int time[10], t = 0, pos;

    printf("Enter number of pages: ");
    scanf("%d", &n);

    printf("Enter page reference string: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &pages[i]);
    }

    printf("Enter number of frames: ");
    scanf("%d", &f);

    // FIFO PAGE REPLACEMENT

    printf("\nFIFO PAGE REPLACEMENT\n");

    for(i = 0; i < f; i++)
    {
        frame[i] = -1;
    }

    faults = 0;
    count = 0;

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < f; j++)
        {
            if(frame[j] == pages[i])
                break;
        }

        if(j == f)
        {
            frame[count] = pages[i];
            count = (count + 1) % f;
            faults++;
        }

        for(j = 0; j < f; j++)
        {
            if(frame[j] == -1)
                printf("- ");
            else
                printf("%d ", frame[j]);
        }

        printf("\n");
    }

    printf("FIFO Page Faults = %d\n", faults);


    // LRU PAGE REPLACEMENT

    printf("\nLRU PAGE REPLACEMENT\n");

    for(i = 0; i < f; i++)
    {
        frame[i] = -1;
        time[i] = 0;
    }

    faults = 0;
    t = 0;

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < f; j++)
        {
            if(frame[j] == pages[i])
                break;
        }

        if(j == f)
        {
            pos = 0;

            for(k = 0; k < f; k++)
            {
                if(frame[k] == -1)
                {
                    pos = k;
                    break;
                }

                if(time[k] < time[pos])
                    pos = k;
            }

            frame[pos] = pages[i];
            faults++;
        }

        time[j == f ? pos : j] = ++t;

        for(j = 0; j < f; j++)
        {
            if(frame[j] == -1)
                printf("- ");
            else
                printf("%d ", frame[j]);
        }

        printf("\n");
    }

    printf("LRU Page Faults = %d\n", faults);

    return 0;
}

#include <stdio.h>
#include <stdlib.h>
int main()
{
  int RQ[100], i, j, N, TotalHeadMoment = 0;
    int initial, size, move;
    
    printf("Enter the number of requests: ");
    scanf("%d", &N);

    printf("Enter the requests sequence:\n");
    for(i = 0; i < N; i++)
        scanf("%d", &RQ[i]);

    printf("Enter initial head position: ");
    scanf("%d", &initial);

    printf("Enter total disk size: ");
    scanf("%d", &size);

    printf("Enter direction (0 for left, 1 for right): ");
    scanf("%d", &move);
    for(i = 0; i < N; i++)
    {
        for(j = i + 1; j < N; j++)
        {
            if(RQ[i] > RQ[j])
            {
                int temp = RQ[i];
                RQ[i] = RQ[j];
                RQ[j] = temp;
            }
        }
    }
    int index;
    for(i = 0; i < N; i++)
    {
        if(initial < RQ[i])
        {
            index = i;
            break;
        }
    }
    if(move == 1)
    {
        for(i = index; i < N; i++)
        {
            TotalHeadMoment += abs(RQ[i] - initial);
            initial = RQ[i];
        }
        TotalHeadMoment += abs((size - 1) - initial);
        initial = size - 1;

        for(i = index - 1; i >= 0; i--)
        {
            TotalHeadMoment += abs(RQ[i] - initial);
            initial = RQ[i];
        }
    }
    else
    {
        for(i = index - 1; i >= 0; i--)
        {
            TotalHeadMoment += abs(RQ[i] - initial);
            initial = RQ[i];
        }
        TotalHeadMoment += abs(0 - initial);
        initial = 0;

        for(i = index; i < N; i++)
        {
            TotalHeadMoment += abs(RQ[i] - initial);
            initial = RQ[i];
        }
    }
    printf("Total Head Movement = %d\n", TotalHeadMoment);
    return 0;
}


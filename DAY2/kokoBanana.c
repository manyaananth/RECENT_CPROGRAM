#include <stdio.h>

int findMax(int piles[], int n)
{
    int max = piles[0];
    for(int i = 1; i < n; i++)
    {
        if(piles[i] > max)
            max = piles[i];
    }
    return max;
}

int calculateHours(int piles[], int n, int k)
{
    int hours = 0;
    
    for(int i = 0; i < n; i++)
    {
        hours += (piles[i] + k - 1) / k;   
    }
    
    return hours;
}

int minEatingSpeed(int piles[], int n, int H)
{
    int low = 1;
    int high = findMax(piles, n);
    int result = high;

    while(low <= high)
    {
        int mid = (low + high) / 2;
        int hours = calculateHours(piles, n, mid);

        if(hours <= H)
        {
            result = mid;
            high = mid - 1;
        }
        else
        {
            low = mid + 1;
        }
    }

    return result;
}

int main()
{
    int piles[] = {3, 6, 7, 11};
    int H = 8;
    int n = sizeof(piles) / sizeof(piles[0]);

    int k = minEatingSpeed(piles, n, H);

    printf("Minimum eating speed: %d\n", k);

    return 0;
}
#include<stdio.h>
#include<math.h>

int main()
{
    int data[10], hamming[20];
    int i, j, k = 0, n, r = 0, parity;

    printf("Enter number of data bits: ");
    scanf("%d", &n);

    printf("Enter data bits:\n");

    for(i = n - 1; i >= 0; i--)
    {
        scanf("%d", &data[i]);
    }

    // Calculate number of parity bits
    while(pow(2, r) < (n + r + 1))
    {
        r++;
    }

    int total = n + r;

    // Place data and parity bits
    j = 0;

    for(i = 1; i <= total; i++)
    {
        if((i & (i - 1)) == 0)
        {
            hamming[i] = 0;
        }
        else
        {
            hamming[i] = data[j];
            j++;
        }
    }

    // Calculate parity bits
    for(i = 0; i < r; i++)
    {
        int pos = pow(2, i);
        parity = 0;

        for(j = 1; j <= total; j++)
        {
            if(j & pos)
            {
                parity ^= hamming[j];
            }
        }

        hamming[pos] = parity;
    }

    printf("\nHamming Code:\n");

    for(i = total; i >= 1; i--)
    {
        printf("%d", hamming[i]);
    }

    printf("\n");

    return 0;
}
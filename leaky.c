#include<stdio.h>

int main()
{
    int bucketSize, outputRate, n, packets[10];
    int i, bucket = 0;

    printf("Enter bucket size: ");
    scanf("%d", &bucketSize);

    printf("Enter output rate: ");
    scanf("%d", &outputRate);

    printf("Enter number of packets: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter packet size: ");
        scanf("%d", &packets[i]);
    }

    for(i = 0; i < n; i++)
    {
        if(bucket + packets[i] <= bucketSize)
        {
            bucket += packets[i];
            printf("Packet accepted: %d\n", packets[i]);
        }
        else
        {
            printf("Packet dropped: %d\n", packets[i]);
        }

        bucket -= outputRate;

        if(bucket < 0)
            bucket = 0;

        printf("Bytes remaining in bucket: %d\n", bucket);
    }

    return 0;
}
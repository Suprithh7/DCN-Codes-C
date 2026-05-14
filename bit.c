#include<stdio.h>
#include<string.h>

int main()
{
    char data[100], stuffed[200];
    int i, j = 0, count = 0;

    printf("Enter bit stream: ");
    scanf("%s", data);

    for(i = 0; i < strlen(data); i++)
    {
        if(data[i] == '1')
        {
            count++;
            stuffed[j++] = data[i];

            if(count == 5)
            {
                stuffed[j++] = '0';
                count = 0;
            }
        }
        else
        {
            stuffed[j++] = data[i];
            count = 0;
        }
    }

    stuffed[j] = '\0';

    printf("Stuffed Bit Stream: %s", stuffed);

    return 0;
}
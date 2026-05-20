#include<stdio.h>
#include<string.h>

void xorOperation(char data[], char divisor[], int divLen)
{
    int i, j;

    for(i = 0; i <= strlen(data) - divLen; )
    {
        if(data[i] == '1')
        {
            for(j = 0; j < divLen; j++)
            {
                if(data[i + j] == divisor[j])
                    data[i + j] = '0';
                else
                    data[i + j] = '1';
            }
        }

        while(data[i] != '1' && i < strlen(data))
        {
            i++;
        }
    }
}

int main()
{
    char data[100], divisor[30];
    char transmitted[150], temp[150], received[150];
    int dataLen, divLen, i;
    int error = 0;

    printf("Enter data bits: ");
    scanf("%s", data);

    printf("Enter divisor bits: ");
    scanf("%s", divisor);

    dataLen = strlen(data);
    divLen = strlen(divisor);

    // Copy original data
    strcpy(transmitted, data);

    // Append zeros
    for(i = 0; i < divLen - 1; i++)
    {
        transmitted[dataLen + i] = '0';
    }

    transmitted[dataLen + divLen - 1] = '\0';

    // Copy for division
    strcpy(temp, transmitted);

    // Generate CRC
    xorOperation(temp, divisor, divLen);

    // Append CRC remainder
    printf("\nCRC Remainder: ");

    for(i = dataLen; i < dataLen + divLen - 1; i++)
    {
        printf("%c", temp[i]);
        transmitted[i] = temp[i];
    }

    transmitted[dataLen + divLen - 1] = '\0';

    printf("\nTransmitted Data: %s\n", transmitted);

    // Receiver Side
    printf("\nEnter received data: ");
    scanf("%s", received);

    strcpy(temp, received);

    xorOperation(temp, divisor, divLen);

    // Check error
    for(i = strlen(received) - (divLen - 1); i < strlen(received); i++)
    {
        if(temp[i] == '1')
        {
            error = 1;
            break;
        }
    }

    if(error)
        printf("Error detected in received data\n");
    else
        printf("No error detected\n");

    return 0;
}
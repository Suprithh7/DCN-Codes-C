

// ONLY RUNS IN UBUNTU !!!!!!

#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<unistd.h>
#include<arpa/inet.h>

int main()
{
    int sock;
    struct sockaddr_in server_addr;
    char filename[100], buffer[1024];

    // Create socket
    sock = socket(AF_INET, SOCK_STREAM, 0);

    server_addr.sin_family = AF_INET;
    server_addr.sin_port = htons(8080);
    server_addr.sin_addr.s_addr = INADDR_ANY;

    // Connect to server
    connect(sock, (struct sockaddr*)&server_addr, sizeof(server_addr));

    printf("Enter file name: ");
    scanf("%s", filename);

    // Send filename
    send(sock, filename, strlen(filename), 0);

    printf("\nFile contents:\n");

    // Receive file data
    while(recv(sock, buffer, sizeof(buffer), 0) > 0)
    {
        printf("%s", buffer);
    }

    close(sock);

    return 0;
}




/*
===============================
STEPS TO RUN IN UBUNTU
===============================

1. Open Terminal

2. Compile Server Program

gcc server.c -o server

3. Compile Client Program

gcc client.c -o client

4. Create Sample File

nano sample.txt

Type some text and save the file.

5. Run Server Program
(Open Terminal 1)

./server

6. Run Client Program
(Open Terminal 2)

./client

7. Enter File Name

sample.txt

8. Output
Client receives and displays
contents of the file.

===============================
*/
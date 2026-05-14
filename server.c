

// ONLY RUNS IN UBUNTU !!!!!!

#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<unistd.h>
#include<arpa/inet.h>

int main()
{
    int server_fd, client_fd;
    struct sockaddr_in server_addr;
    char filename[100], buffer[1024];
    FILE *fp;

    // Create socket
    server_fd = socket(AF_INET, SOCK_STREAM, 0);

    server_addr.sin_family = AF_INET;
    server_addr.sin_port = htons(8080);
    server_addr.sin_addr.s_addr = INADDR_ANY;

    // Bind socket
    bind(server_fd, (struct sockaddr*)&server_addr, sizeof(server_addr));

    // Listen
    listen(server_fd, 5);

    printf("Server waiting...\n");

    // Accept client
    client_fd = accept(server_fd, NULL, NULL);

    // Receive filename
    recv(client_fd, filename, sizeof(filename), 0);

    printf("Requested file: %s\n", filename);

    fp = fopen(filename, "r");

    if(fp == NULL)
    {
        strcpy(buffer, "File not found");
        send(client_fd, buffer, strlen(buffer), 0);
    }
    else
    {
        while(fgets(buffer, sizeof(buffer), fp) != NULL)
        {
            send(client_fd, buffer, strlen(buffer), 0);
        }

        fclose(fp);
    }

    close(client_fd);
    close(server_fd);

    return 0;
}
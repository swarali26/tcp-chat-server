#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <winsock2.h>

#pragma comment(lib, "ws2_32.lib")

#define PORT 8080

int main() {
    WSADATA wsa;
    SOCKET server_fd, client_socket;
    struct sockaddr_in address;
    int addrlen = sizeof(address);
    char buffer[1024] = {0};

    // Initialize Winsock
    WSAStartup(MAKEWORD(2,2), &wsa);

    // Create socket
    server_fd = socket(AF_INET, SOCK_STREAM, 0);

    address.sin_family = AF_INET;
    address.sin_addr.s_addr = INADDR_ANY;
    address.sin_port = htons(PORT);

    // Bind
    bind(server_fd, (struct sockaddr*)&address, sizeof(address));

    // Listen
    listen(server_fd, 3);
    printf("Server listening on port %d...\n", PORT);

    // Accept connection
    client_socket = accept(server_fd, (struct sockaddr*)&address, &addrlen);
    printf("Client connected!\n");

    // Receive message
    recv(client_socket, buffer, 1024, 0);
    printf("Client: %s\n", buffer);

    // Send reply
    char *msg = "Hello from server";
    send(client_socket, msg, strlen(msg), 0);

    closesocket(client_socket);
    closesocket(server_fd);
    WSACleanup();

    return 0;
}
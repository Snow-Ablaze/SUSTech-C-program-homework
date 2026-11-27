#define _WINSOCK_DEPRECATED_NO_WARNINGS
#include <stdio.h>
#include <winsock2.h>
#include <string.h>

#pragma comment(lib, "ws2_32.lib")

int main() {
    WSADATA w;
    if (WSAStartup(MAKEWORD(2, 2), &w) != 0) { 
        printf("WSAStartup failed.\n");
        return 1;
    }

    SOCKET s = socket(AF_INET, SOCK_STREAM, 0);
    struct sockaddr_in a;
    a.sin_family = AF_INET;
    a.sin_port = htons(8888);
    a.sin_addr.s_addr = inet_addr("127.0.0.1");

    connect(s, (struct sockaddr*)&a, sizeof(a));

    char buf[256];
    for (;;) {
        printf("Client: ");
        memset(buf, 0, sizeof(buf));
        fgets(buf, sizeof(buf), stdin);

        size_t count = strlen(buf); 
        for (size_t i = 0; i < count; i++) { 
            buf[i] = buf[i] + i + 5;
        }

        send(s, buf, strlen(buf), 0);

        memset(buf, 0, sizeof(buf));
        if (recv(s, buf, sizeof(buf), 0) <= 0) break;

        printf("Server: %s", buf);
    }

    closesocket(s);
    WSACleanup();
    return 0;
}
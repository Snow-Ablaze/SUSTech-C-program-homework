#define _WINSOCK_DEPRECATED_NO_WARNINGS
#include <stdio.h>
#include <winsock2.h>
#include <string.h>

#pragma comment(lib, "ws2_32.lib")

int main() {
    //选择socket的版本
    WSADATA w;
    if (WSAStartup(MAKEWORD(2, 2), &w) != 0) { 
        printf("WSAStartup failed.\n");
        return 1;
    } 
    //建立一个监听的socket
    SOCKET s = socket(AF_INET, SOCK_STREAM, 0);//（AF_INET6 is IPv6) (SOCK_DGRAM)
    struct sockaddr_in a;
    a.sin_family = AF_INET;
    a.sin_port = htons(8888);
    a.sin_addr.s_addr = inet_addr("127.0.0.1");

    bind(s, (struct sockaddr*)&a, sizeof(a));
    listen(s, 1);

    printf("waiting for client on 8888...\n");
    SOCKET c = accept(s, 0, 0);

    char buf[256];
    char encrypted_buf[256];

    for (;;) {
        memset(buf, 0, sizeof(buf));  //Clean up the buffer
        memset(encrypted_buf, 0, sizeof(encrypted_buf));

        if (recv(c, buf, sizeof(buf), 0) <= 0) break;

        strcpy_s(encrypted_buf, sizeof(encrypted_buf), buf); 

        int count = strlen(buf);  count = strlen(buf);
        for (int i = 0; i < count; i++) {
            buf[i] = buf[i] - i - 5;
        }

        printf("Client: %s -> %s", encrypted_buf, buf);
        printf("Server: ");

        memset(buf, 0, sizeof(buf));
        fgets(buf, sizeof(buf), stdin);
        send(c, buf, strlen(buf), 0);
    }

    closesocket(c);
    closesocket(s);
    WSACleanup();
    return 0;
}
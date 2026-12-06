#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <arpa/inet.h>
#include <sys/socket.h>
#include <netinet/ip.h>
#define BUFFER_SIZE 65536
int main() {
    int raw_sock;
    unsigned char buffer[BUFFER_SIZE];
    struct sockaddr_in saddr;
    socklen_t saddr_len = sizeof(saddr);
    raw_sock = socket(AF_INET, SOCK_RAW, IPPROTO_TCP);
    if (raw_sock < 0) {
        perror("Raw socket creation failed (run with sudo)");
        exit(EXIT_FAILURE);
    }
    printf("Listening for raw TCP/IP packets...\n");
    for (int i = 0; i < 5; i++) {
        int data_size = recvfrom(raw_sock, buffer, BUFFER_SIZE, 0,
                                 (struct sockaddr *)&saddr, &saddr_len);
        if (data_size < 0) {
            perror("recvfrom failed");
            break;
        }
        struct iphdr *iph = (struct iphdr *)buffer;
        struct in_addr src, dst;
        src.s_addr = iph->saddr;
        dst.s_addr = iph->daddr;
        printf("Packet %d | Bytes: %d | Src IP: %s | Dst IP: %s | Protocol: %d\n",
               i + 1, data_size, inet_ntoa(src), inet_ntoa(dst), iph->protocol);
    }
    close(raw_sock);
    return 0;
}

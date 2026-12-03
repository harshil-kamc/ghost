#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <sys/wait.h>

int main(void)
{
    int fd[2];
    const char message[] = "Hello Child";
    char buffer[100];
    ssize_t bytes;
    pid_t pid;

    if (pipe(fd) == -1) {
        perror("pipe");
        return 1;
    }

    pid = fork();

    if (pid > 0) {
        close(fd[0]);
        write(fd[1], message, sizeof(message));
        close(fd[1]);
        wait(NULL);
    }
    else if (pid == 0) {
        close(fd[1]);
        memset(buffer, 0, sizeof(buffer));
        bytes = read(fd[0], buffer, sizeof(buffer) - 1);
        if (bytes > 0) {
            buffer[bytes] = '\0';
            printf("Child received: %s\n", buffer);
        }
        close(fd[0]);
    }
    else {
        perror("fork failed");
        return 1;
    }

    return 0;
}
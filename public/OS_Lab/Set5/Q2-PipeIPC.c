#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main()
{
    int fd[2];
    char message[] = "Hello Child";
    char buffer[100];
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
        read(fd[0], buffer, sizeof(buffer));
        printf("Child received: %s\n", buffer);
        close(fd[0]);
    }
    else {
        perror("fork failed");
        return 1;
    }

    return 0;
}
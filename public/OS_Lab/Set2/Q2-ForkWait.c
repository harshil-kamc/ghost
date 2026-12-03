#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main(void)
{
    pid_t pid;

    pid = fork();

    if (pid == 0) {
        printf("Child process ID: %d\n", getpid());
        printf("Child parent ID: %d\n", getppid());
    }
    else if (pid > 0) {
        wait(NULL);
        printf("Parent process ID: %d\n", getpid());
        printf("Parent's parent ID: %d\n", getppid());
    }
    else {
        perror("fork failed");
        return 1;
    }

    return 0;
}
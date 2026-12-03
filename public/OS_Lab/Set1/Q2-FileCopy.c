#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main(void)
{
    int fd1, fd2;
    ssize_t n;
    char buffer[100];

    fd1 = open("source.txt", O_RDONLY);
    if (fd1 < 0) {
        perror("Source file");
        return 1;
    }

    fd2 = open("dest.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
    if (fd2 < 0) {
        perror("Destination file");
        close(fd1);
        return 1;
    }

    while ((n = read(fd1, buffer, sizeof(buffer))) > 0) {
        if (write(fd2, buffer, (size_t)n) != n) {
            perror("Write error");
            close(fd1);
            close(fd2);
            return 1;
        }
    }

    close(fd1);
    close(fd2);
    printf("File copied successfully\n");
    return 0;
}
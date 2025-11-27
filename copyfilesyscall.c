#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main() {
    int src = open("result.txt", O_RDONLY);
    int dest = open("copyresult.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
    char c;

    if (src < 0 || dest < 0) {
        perror("File open error");
        return 1;
    }

    // Copy one byte at a time
    while (read(src, &c, 1) == 1) {
        write(dest, &c, 1);
    }

    close(src);
    close(dest);

    printf("File copied successfully!\n");
    return 0;
}

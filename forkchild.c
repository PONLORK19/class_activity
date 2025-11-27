#include <sys/types.h>
#include <sys/wait.h>
#include <stdio.h>
#include <unistd.h>

int main()
{
    pid_t pid;

    pid = fork();

    if (pid < 0) {
        fprintf(stderr, "Fork failed\n");
        return 1;
    }
    else if (pid == 0) {
        // Child process: execute 'ls'
        execlp("/bin/ls", "ls", NULL);
        // If exec fails
        fprintf(stderr, "Exec failed\n");
        return 1;
    }
    else {
        // Parent process: wait for child
        wait(NULL);
        printf("Child process completed.\n");
    }

    return 0;
}

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>   
#include <sys/types.h>

int main() {
    pid_t pid;

    pid = fork();

    if (pid < 0) {
        perror("fork failed");
        exit(EXIT_FAILURE);
    }

    if (pid == 0) {
        // Child process
        printf("Child process starting exec...\n");
        execl("./run", "run", (char *)NULL); 
        perror("exec failed");
        exit(EXIT_FAILURE);
    } else {
        // Parent process
        printf("Parent PID: %d, Child PID: %d\n", getpid(), pid);
        printf("Open another terminal and kill the child using its PID.\n");
        pause();
    }

    return 0;
}

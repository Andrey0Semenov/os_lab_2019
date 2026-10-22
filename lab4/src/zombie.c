#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>

int main() {
    pid_t pid = fork();

    if (pid == 0) {
        // Ребенок
        printf("Child (PID: %d) finished.\n", getpid());
        exit(0);
    } else if (pid > 0) {
        // Родитель
        printf("Parent (PID: %d) created Child (PID: %d)\n", getpid(), pid);
        printf("Parent is sleeping for 30 seconds. Check 'ps' now!\n");
        sleep(30); 
    } else {
        printf("Fork failed!\n");
    }

    return 0;
}

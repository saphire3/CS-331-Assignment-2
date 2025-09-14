#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

//  Assignment 0 
void assignment0() {
    pid_t pid;

    printf("Assignment 0: Starting program. PID = %d\n", getpid());

    pid = fork();
    if (pid < 0) {
        perror("fork failed");
        exit(1);
    } else if (pid == 0) {
        printf("First fork: I am child. PID = %d, Parent = %d\n", getpid(), getppid());
    } else {
        printf("First fork: I am parent. PID = %d, Child = %d\n", getpid(), pid);
    }

    pid = fork();
    if (pid < 0) {
        perror("fork failed");
        exit(1);
    } else if (pid == 0) {
        printf("Second fork: I am child. PID = %d, Parent = %d\n", getpid(), getppid());
    } else {
        printf("Second fork: I am parent. PID = %d, Child = %d\n", getpid(), pid);
    }

    pid = fork();
    if (pid < 0) {
        perror("fork failed");
        exit(1);
    } else if (pid == 0) {
        printf("Third fork: I am child. PID = %d, Parent = %d\n", getpid(), getppid());
    } else {
        printf("Third fork: I am parent. PID = %d, Child = %d\n", getpid(), pid);
    }

    sleep(5);
}

//  Assignment 1 
void assignment1() {
    pid_t pid;

    printf("Assignment 1: Starting program. PID = %d\n", getpid());

    pid = fork();
    if (pid < 0) {
        perror("fork failed");
        exit(1);
    }

    if (pid == 0) {
        printf("Child process: PID = %d, Parent PID = %d\n", getpid(), getppid());
        execl("/bin/ls", "ls", (char *)NULL);
        perror("execl failed");
        exit(1);
    } else {
        wait(NULL);
        printf("Parent process done (PID = %d)\n", getpid());
    }
}

//  Assignment 2 
void assignment2() {
    pid_t pid1, pid2;

    printf("Assignment 2: Starting program. PID = %d\n", getpid());

    pid1 = fork();
    if (pid1 < 0) {
        perror("fork failed");
        exit(1);
    }

    if (pid1 == 0) {
        printf("First child: PID = %d, Parent = %d (running ls)\n", getpid(), getppid());
        execl("/bin/ls", "ls", (char *)NULL);
        perror("execl failed");
        exit(1);
    }

    pid2 = fork();
    if (pid2 < 0) {
        perror("fork failed");
        exit(1);
    }

    if (pid2 == 0) {
        printf("Second child: PID = %d, Parent = %d (running date)\n", getpid(), getppid());
        execl("/bin/date", "date", (char *)NULL);
        perror("execl failed");
        exit(1);
    }

    wait(NULL);
    wait(NULL);
    printf("Parent process done (PID = %d)\n", getpid());
}

//  Assignment 3 
void assignment3() {
    pid_t pid;

    printf("Assignment 3: Starting program. PID = %d\n", getpid());

    pid = fork();
    if (pid < 0) {
        perror("fork failed");
        exit(1);
    }

    if (pid == 0) {
        printf("Child process: PID = %d, Parent = %d (running echo)\n", getpid(), getppid());
        execl("/bin/echo", "echo", "Hello from the child process", (char *)NULL);
        perror("execl failed");
        exit(1);
    } else {
        wait(NULL);
        printf("Parent process done (PID = %d)\n", getpid());
    }
}

// Assignment 4 
void assignment4() {
    pid_t pid;

    printf("Assignment 4: Starting program. PID = %d\n", getpid());

    pid = fork();
    if (pid < 0) {
        perror("fork failed");
        exit(1);
    }

    if (pid == 0) {
        printf("Child process: PID = %d, Parent = %d (running grep)\n", getpid(), getppid());
        execl("/bin/grep", "grep", "main", "test.txt", (char *)NULL);
        perror("execl failed");
        exit(1);
    } else {
        wait(NULL);
        printf("Parent process completed (PID = %d)\n", getpid());
    }
}

int main() {
    
       	assignment0();
        assignment1();
        assignment2();
        assignment3();
        assignment4();

    return 0;
}


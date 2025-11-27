/* Week-6: Shared Memory - Create Process */
#include <sys/types.h>
#include <sys/ipc.h>
#include <sys/shm.h>
#include <stdio.h>
#include <stdlib.h>

#define SHMSZ 27

void main() {
    char c;
    int shmid;
    key_t key;
    char *shm, *s;

    key = 5678;

    if ((shmid = shmget(key, SHMSZ, IPC_CREAT | 0666)) < 0) {
        printf("Shared Memory cannot be created");
        exit(1);
    }

    if ((shm = shmat(shmid, NULL, 0)) == (char *) -1) {
        printf("shared memory cannot be attached");
        exit(1);
    }

    // Write alphabets into shared memory - server
    s = shm;
    for (c = 'a'; c <= 'z'; c++)
        *s++ = c;
    
    *s = '\0'; // Null terminate
    printf("Alphabets written to shared memory.\n");
}
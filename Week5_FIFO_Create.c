/* Week-5 Part B: FIFO Create Process (Writer) */
#include <stdio.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>
#include <string.h>

int main() {
    int fd, x;
    char msg[100];
    
    // Create FIFO
    x = mkfifo("abc", 0666);
    if (x == -1) {
        printf("fifo likely already exists or failed\n");
    }

    fd = open("abc", O_WRONLY);
    if (fd == -1) {
        printf("fifo not opened\n");
        return 0;
    }

    printf("Enter the Message to FIFO: ");
    scanf("%s", msg);
    write(fd, msg, strlen(msg)+1); // +1 to include null terminator
    close(fd);
    
    sleep(4);
    printf("Message written to FIFO \n");
    // unlink("abc"); // Uncomment to delete pipe after use, but Reader needs it
    return 0;
}
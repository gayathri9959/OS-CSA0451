#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main() {
    int source, dest;
    char buffer[1024];
    int bytes;

    // Open source file
    source = open("source.txt", O_RDONLY);
    if (source < 0) {
        printf("Error opening source file\n");
        return 1;
    }

    // Create/Open destination file
    dest = open("dest.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
    if (dest < 0) {
        printf("Error opening destination file\n");
        return 1;
    }

    // Copy content
    while ((bytes = read(source, buffer, sizeof(buffer))) > 0) {
        write(dest, buffer, bytes);
    }

    // Close files
    close(source);
    close(dest);

    printf("File copied successfully!\n");

    return 0;
}
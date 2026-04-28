#include <stdio.h>
#include <windows.h>

int main() {
    HANDLE readPipe, writePipe;
    char msg[] = "Hello from process!";
    char buffer[100];

    CreatePipe(&readPipe, &writePipe, NULL, 0);

    WriteFile(writePipe, msg, sizeof(msg), NULL, NULL);
    ReadFile(readPipe, buffer, sizeof(buffer), NULL, NULL);

    printf("Message received: %s\n", buffer);

    CloseHandle(readPipe);
    CloseHandle(writePipe);

    return 0;
}
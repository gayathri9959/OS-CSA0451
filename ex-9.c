#include <stdio.h>
#include <windows.h>

int main() {
    HANDLE hMapFile;
    char *data;

    hMapFile = CreateFileMapping(
        INVALID_HANDLE_VALUE,
        NULL,
        PAGE_READWRITE,
        0,
        1024,
        "MySharedMemory");

    data = (char*) MapViewOfFile(hMapFile, FILE_MAP_ALL_ACCESS, 0, 0, 1024);

    printf("Enter data: ");
    fgets(data, 100, stdin);

    printf("Data written: %s", data);

    UnmapViewOfFile(data);
    CloseHandle(hMapFile);

    return 0;
}
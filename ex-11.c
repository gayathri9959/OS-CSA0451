#include <stdio.h>
#include <windows.h>

DWORD WINAPI func(LPVOID arg) {
    printf("Thread running\n");
    return 0;
}

int main() {
    HANDLE t1, t2;

    t1 = CreateThread(NULL, 0, func, NULL, 0, NULL);
    t2 = CreateThread(NULL, 0, func, NULL, 0, NULL);

    WaitForSingleObject(t1, INFINITE);
    WaitForSingleObject(t2, INFINITE);

    CloseHandle(t1);
    CloseHandle(t2);

    return 0;
}
#include <stdio.h>
#include <windows.h>

HANDLE chopstick[5];

DWORD WINAPI philosopher(LPVOID num) {
    int id = *(int*)num;

    printf("Philosopher %d thinking\n", id);

    WaitForSingleObject(chopstick[id], INFINITE);
    WaitForSingleObject(chopstick[(id+1)%5], INFINITE);

    printf("Philosopher %d eating\n", id);

    ReleaseSemaphore(chopstick[id], 1, NULL);
    ReleaseSemaphore(chopstick[(id+1)%5], 1, NULL);

    return 0;
}

int main() {
    HANDLE p[5];
    int i, id[5];

    for(i=0;i<5;i++)
        chopstick[i] = CreateSemaphore(NULL,1,1,NULL);

    for(i=0;i<5;i++){
        id[i]=i;
        p[i] = CreateThread(NULL,0,philosopher,&id[i],0,NULL);
    }

    for(i=0;i<5;i++)
        WaitForSingleObject(p[i], INFINITE);

    return 0;
}
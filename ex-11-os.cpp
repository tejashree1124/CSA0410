#include <stdio.h>
#include <windows.h>

DWORD WINAPI threadFunction(LPVOID lpParam) {
    printf("Thread is running...\n");
    return 0;
}

int main() {
    HANDLE thread;
    DWORD threadId;

    thread = CreateThread(
        NULL,       // default security
        0,          // default stack size
        threadFunction,
        NULL,       // parameter
        0,          // default creation flags
        &threadId
    );

    if (thread == NULL) {
        printf("Error creating thread\n");
        return 1;
    }

    WaitForSingleObject(thread, INFINITE); // wait for thread to finish
    CloseHandle(thread);

    printf("Main program finished.\n");
    return 0;
}


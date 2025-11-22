#include <stdio.h>
#include <windows.h>

#define N 5

HANDLE forks[N];

DWORD WINAPI philosopher(LPVOID arg) {
    int id = *(int*)arg;

    printf("Philosopher %d is thinking...\n", id);
    Sleep(1000);

    // pick up forks (mutex)
    WaitForSingleObject(forks[id], INFINITE);
    WaitForSingleObject(forks[(id+1)%N], INFINITE);

    printf("Philosopher %d is eating...\n", id);
    Sleep(1000);

    // put down forks
    ReleaseMutex(forks[id]);
    ReleaseMutex(forks[(id+1)%N]);

    printf("Philosopher %d finished eating.\n", id);
    return 0;
}

int main() {
    HANDLE philo[N];
    int ids[N];

    // create mutexes for forks
    for(int i=0; i<N; i++)
        forks[i] = CreateMutex(NULL, FALSE, NULL);

    // create philosopher threads
    for(int i=0; i<N; i++) {
        ids[i] = i;
        philo[i] = CreateThread(NULL, 0, philosopher, &ids[i], 0, NULL);
    }

    // wait for all threads to finish
    WaitForMultipleObjects(N, philo, TRUE, INFINITE);

    // close handles
    for(int i=0; i<N; i++) {
        CloseHandle(philo[i]);
        CloseHandle(forks[i]);
    }

    return 0;
}


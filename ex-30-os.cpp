#include <stdio.h>
#include <pthread.h>
#include <unistd.h>

void* threadFunc(void* arg) {
    printf("Thread %d started\n", *(int*)arg);
    sleep(1);
    printf("Thread %d exiting\n", *(int*)arg);
    pthread_exit(NULL);
}

int main() {
    pthread_t t1, t2;
    int id1=1, id2=2;

    pthread_create(&t1, NULL, threadFunc, &id1);
    pthread_create(&t2, NULL, threadFunc, &id2);

    if(pthread_equal(t1, t2))
        printf("Threads are equal\n");
    else
        printf("Threads are not equal\n");

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);

    printf("Main thread exiting\n");
    return 0;
}


#include <stdio.h>
#include <pthread.h>
#include <semaphore.h>

sem_t wrt;
pthread_mutex_t mutex;
int readCount = 0;

void* reader(void* arg) {
    pthread_mutex_lock(&mutex);
    readCount++;
    if (readCount == 1) sem_wait(&wrt);
    pthread_mutex_unlock(&mutex);

    printf("Reader %d is reading\n", *(int*)arg);

    pthread_mutex_lock(&mutex);
    readCount--;
    if (readCount == 0) sem_post(&wrt);
    pthread_mutex_unlock(&mutex);
}

void* writer(void* arg) {
    sem_wait(&wrt);
    printf("Writer %d is writing\n", *(int*)arg);
    sem_post(&wrt);
}

int main() {
    pthread_t r1, r2, w1;
    int a = 1, b = 2, c = 1;

    sem_init(&wrt, 0, 1);
    pthread_mutex_init(&mutex, NULL);

    pthread_create(&r1, NULL, reader, &a);
    pthread_create(&w1, NULL, writer, &c);
    pthread_create(&r2, NULL, reader, &b);

    pthread_join(r1, NULL);
    pthread_join(w1, NULL);
    pthread_join(r2, NULL);
}


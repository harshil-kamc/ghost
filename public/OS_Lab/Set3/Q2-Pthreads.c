#include <stdio.h>
#include <pthread.h>

void *thread1(void *args)
{
    (void)args;
    printf("Thread 1 is running\n");
    return NULL;
}

void *thread2(void *args)
{
    (void)args;
    printf("Thread 2 is running\n");
    return NULL;
}

int main(void)
{
    pthread_t tid1, tid2;

    pthread_create(&tid1, NULL, thread1, NULL);
    pthread_create(&tid2, NULL, thread2, NULL);

    pthread_join(tid1, NULL);
    pthread_join(tid2, NULL);

    printf("Main thread completed\n");
    return 0;
}
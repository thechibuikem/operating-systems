#include <pthread.h> //posix threads
#include <stdio.h> //input and output

void* worker(void* arg){
int id = *(int*)arg; // cast to int*, since we're passing an int
printf("Thread %d (system id: %lu) - on the beat\n",id,pthread_self());
return NULL;
}

int main(){
pthread_t threads[5];
int ids[5]; //my own thread tracking array

for (int i = 0; i<5; i++){
    ids[i]= i;
    pthread_create(&threads[i], NULL, worker, &ids[i]);
}

for (int i = 0; i<5; i++){
    pthread_join(threads[i],NULL);
}

return 0;

}







/*
FORMAT FOR CREATING A THREAD INSTANCE

pthread_create(
    thread_id,
    attributes,
    function,
    function_argument
);

& — "address of"
int value = *p — Here * means "get the value pointed to by p".;
int *p — Here * means "p is a pointer to int".;















void* worker(void* arg)
{
    int tid = *(pthread_t*)arg; //typecasting our arguement to int; for tid
    printf("Hello from thread %lu\n", pthread_self());
    return NULL;
}



int main()
{
    for (int i = 0;i < 5; i ++){
    pthread_t tid;

    pthread_create(
        &tid,
        NULL,
        worker,
        &tid
    );

    pthread_join(tid, NULL);
    }

    return 0;
}










*/


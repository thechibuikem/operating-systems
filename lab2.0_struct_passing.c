#include <pthread.h> //posix threads
#include <stdio.h> //input and output

typedef struct{
    int id;
    char *name;
} Data;


void* worker(void* arg){
Data* data = (Data*) arg; // cast to custom struct Data type



printf("ID: %d\n", data->id);
printf("Name: %s\n", data->name);
return NULL;
}



int main(){
pthread_t thread;

Data d1;
d1.id = 1;
d1.name = "Ataraxia";

pthread_create(&thread,NULL,worker,&d1);
pthread_join(thread, NULL);

return 0;
}


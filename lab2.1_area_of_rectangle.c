#include <pthread.h> //posix threads
#include <stdio.h> //input and output

typedef struct{
    int length;
    int breadth;
} Rectangle;


void* worker(void* arg){
Rectangle* rectangle = (Rectangle*) arg; // cast to custom struct Rectangle type

// FIX: heap-allocate it
int* area = malloc(sizeof(int));
*area = rectangle->length * rectangle->breadth;
return area;

}



int main(){
Rectangle r1;
r1.length = 11;
r1.breadth = 12;
pthread_t thread;
void* retval;

pthread_create(&thread,NULL,worker,&r1);
pthread_join(thread, &retval);

int result = *(int*)retval;  

printf("Area: %d\n", result);
free(retval);  // you malloc'd it, you free it
}


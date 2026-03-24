// passenger.h

#ifndef PASSENGER_H
#define PASSENGER_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Structure for passenger
typedef struct Passenger {
    char name[50];
    int age;
    int isSpecial; // 1 = special/senior, 0 = regular
    struct Passenger *next;
} Passenger;

// Structure for circular queue
typedef struct {
    Passenger *front;
    Passenger *rear;
    int count;
} CircularQueue;

// Function prototypes
void initQueue(CircularQueue *q);
int isEmpty(CircularQueue *q);
void enqueue(CircularQueue *q, Passenger *p);
Passenger* dequeue(CircularQueue *q);
void displayQueue(CircularQueue *q, char *queueName);
Passenger* createPassenger();
void checkIn(CircularQueue *priority, CircularQueue *regular);

#endif 

// passenger.c

#include "passenger.h"

void initQueue(CircularQueue *q) {
    q->front = q->rear = NULL;
    q->count = 0;
}

int isEmpty(CircularQueue *q) {
    return q->front == NULL;
}

void enqueue(CircularQueue *q, Passenger *p) {
    if (isEmpty(q)) {
        q->front = q->rear = p;
        p->next = p; // circular link
    } else {
        p->next = q->front;
        q->rear->next = p;
        q->rear = p;
    }
    q->count++;
    printf("%s added to %s queue.\n", p->name, p->isSpecial ? "priority" : "regular");
}

Passenger* dequeue(CircularQueue *q) {
    if (isEmpty(q)) {
        printf("Queue Underflow! No passengers.\n");
        return NULL;
    }

    Passenger *temp = q->front;

    if (q->front == q->rear) {
        q->front = q->rear = NULL;
    } else {
        q->front = q->front->next;
        q->rear->next = q->front;
    }

    q->count--;
    return temp;
}

void displayQueue(CircularQueue *q, char *queueName) {
    printf("\n--- %s ---\n", queueName);
    if (isEmpty(q)) {
        printf("[Empty Queue]\n");
        return;
    }

    Passenger *temp = q->front;
    int i = 1;
    do {
        printf("%d. %s (Age: %d, %s)\n",
               i++, temp->name, temp->age,
               temp->isSpecial ? "Priority" : "Regular");
        temp = temp->next;
    } while (temp != q->front);
}

Passenger* createPassenger() {
    Passenger *p = (Passenger*)malloc(sizeof(Passenger));
    
    printf("Enter passenger name: ");
    fgets(p->name, sizeof(p->name), stdin);
    p->name[strcspn(p->name, "\n")] = 0;

    printf("Enter age: ");
    scanf("%d", &p->age);
    getchar();

    if (p->age >= 60) {
        printf("Auto-marked as priority (senior citizen).\n");
        p->isSpecial = 1;
    } else {
        printf("Is the passenger special needs? (1-Yes, 0-No): ");
        scanf("%d", &p->isSpecial);
        getchar();
    }

    p->next = NULL;
    return p;
}

void checkIn(CircularQueue *priority, CircularQueue *regular) {
    Passenger *p;

    if (!isEmpty(priority)) {
        p = dequeue(priority);
        printf("\n[Priority Boarding] %s checked in successfully.\n", p->name);
    } else if (!isEmpty(regular)) {
        p = dequeue(regular);
        printf("\n[Regular Boarding] %s checked in successfully.\n", p->name);
    } else {
        printf("\nNo passengers waiting for check-in.\n");
        return;
    }
    free(p);
}

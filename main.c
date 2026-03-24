// main.c

#include "passenger.h"

int main() {
    CircularQueue regular, priority;
    initQueue(&regular);
    initQueue(&priority);

    int choice;
    Passenger *p;

    printf("=== Airline Check-in & Priority Boarding Simulator (Linked List Version) ===\n");

    while (1) {
        printf("\nMenu:\n");
        printf("1. Enqueue Passenger\n");
        printf("2. Dequeue Passenger for Check-in\n");
        printf("3. Display Queues\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        
        scanf("%d", &choice);
        getchar(); 

        switch (choice) {
            case 1:
                p = createPassenger();
                if (p->isSpecial)
                    enqueue(&priority, p);
                else
                    enqueue(&regular, p);
                break;

            case 2:
                checkIn(&priority, &regular);
                break;

            case 3:
                displayQueue(&priority, "Priority Queue");
                displayQueue(&regular, "Regular Queue");
                break;

            case 4:
                printf("Exiting... Thank you!\n");
                return 0;

            default:
                printf("Invalid choice! Try again.\n");
        }
    }
}

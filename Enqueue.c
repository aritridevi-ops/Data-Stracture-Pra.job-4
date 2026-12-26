#include <stdio.h>

#define MAX 100

int main()
{
    int queue[MAX];
    int front = -1, rear = -1;
    int choice, value;

    while (1)
    {
        printf("\n1. ENQUEUE");
        printf("\n2. DEQUEUE");
        printf("\n3. EXIT");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                if (rear == MAX - 1)
                    printf("Queue Overflow!");
                else
                {
                    printf("Enter value: ");
                    scanf("%d", &value);

                    if (front == -1)
                        front = 0;

                    queue[++rear] = value;

                    printf("Data inserted successfully.");
                }
                break;

            case 2:
                if (front == -1 || front > rear)
                    printf("Queue Underflow!");
                else
                {
                    printf("Deleted element: %d", queue[front++]);

                    if (front > rear)
                        front = rear = -1;
                }
                break;

            case 3:
                return 0;

            default:
                printf("Invalid choice.");
        }
    }

    return 0;
}
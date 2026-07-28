#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node *head = NULL;

// Create a new node
void create(int value)
{
    struct Node *newNode, *temp;

    newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = NULL;

    if(head == NULL)
    {
        head = newNode;
    }
    else
    {
        temp = head;
        while(temp->next != NULL)
            temp = temp->next;

        temp->next = newNode;
    }

    printf("%d inserted successfully.\n", value);
}

// Display the linked list
void display()
{
    struct Node *temp = head;

    if(head == NULL)
    {
        printf("Linked List is empty.\n");
        return;
    }

    printf("Linked List: ");

    while(temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

// Insert at beginning
void insertBeginning(int value)
{
    struct Node *newNode;

    newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = head;
    head = newNode;

    printf("%d inserted at beginning.\n", value);
}

// Delete from beginning
void deleteBeginning()
{
    struct Node *temp;

    if(head == NULL)
    {
        printf("Linked List is empty.\n");
        return;
    }

    temp = head;
    printf("Deleted element: %d\n", temp->data);
    head = head->next;
    free(temp);
}

// Search an element
void search(int key)
{
    struct Node *temp = head;
    int pos = 1;

    while(temp != NULL)
    {
        if(temp->data == key)
        {
            printf("Element found at position %d\n", pos);
            return;
        }

        temp = temp->next;
        pos++;
    }

    printf("Element not found.\n");
}

int main()
{
    int choice, value;

    while(1)
    {
        printf("\n----- MENU -----\n");
        printf("1. Create (Insert at End)\n");
        printf("2. Display\n");
        printf("3. Insert at Beginning\n");
        printf("4. Delete from Beginning\n");
        printf("5. Search\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                create(value);
                break;

            case 2:
                display();
                break;

            case 3:
                printf("Enter value: ");
                scanf("%d", &value);
                insertBeginning(value);
                break;

            case 4:
                deleteBeginning();
                break;

            case 5:
                printf("Enter element to search: ");
                scanf("%d", &value);
                search(value);
                break;

            case 6:
                exit(0);

            default:
                printf("Invalid Choice!\n");
        }
    }

    return 0;
}
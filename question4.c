//program to insert the new node at the specified position in the list 
#include <stdio.h>
#include <stdlib.h>

// Define the structure for a node
struct Node {
    int data;
    struct Node* next;
};

// Function to insert a node at a specific position
void insertAtPosition(struct Node** headRef, int value, int position) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = NULL;

    // Insert at the beginning
    if (position == 1) {
        newNode->next = *headRef;
        *headRef = newNode;
        return;
    }

    // Traverse to the node before the desired position
    struct Node* temp = *headRef;
    for (int i = 1; i < position - 1 && temp != NULL; i++) {
        temp = temp->next;
    }

    // If position is invalid
    if (temp == NULL) {
        printf("Invalid position!\n");
        free(newNode);
        return;
    }

    // Insert the node
    newNode->next = temp->next;
    temp->next = newNode;
}

// Function to display the linked list
void displayList(struct Node* head) {
    printf("Linked List: ");
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

// Main function
int main() {
    struct Node* head = NULL;

    // Insert some initial nodes
    insertAtPosition(&head, 10, 1); // List: 10
    insertAtPosition(&head, 20, 2); // List: 10 -> 20
    insertAtPosition(&head, 30, 3); // List: 10 -> 20 -> 30

    // Insert at position 2
    insertAtPosition(&head, 15, 2); // List: 10 -> 15 -> 20 -> 30

    // Display the list
    displayList(head);

    return 0;
}
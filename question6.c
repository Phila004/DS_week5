//program to delete a node from end 
#include <stdio.h>
#include <stdlib.h>

// Define the structure for a node
struct Node {
    int data;
    struct Node* next;
};

// Function to insert a node at the end (for setup)
void insertAtEnd(struct Node** headRef, int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = NULL;

    if (*headRef == NULL) {
        *headRef = newNode;
    } else {
        struct Node* temp = *headRef;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
    }
}

// Function to delete a node from the end
void deleteFromEnd(struct Node** headRef) {
    if (*headRef == NULL) {
        printf("List is already empty.\n");
        return;
    }

    struct Node* temp = *headRef;

    // If there's only one node
    if (temp->next == NULL) {
        printf("Deleted node with value: %d\n", temp->data);
        free(temp);
        *headRef = NULL;
        return;
    }

    // Traverse to the second last node
    while (temp->next->next != NULL) {
        temp = temp->next;
    }

    printf("Deleted node with value: %d\n", temp->next->data);
    free(temp->next);
    temp->next = NULL;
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

    // Insert some nodes
    insertAtEnd(&head, 10);
    insertAtEnd(&head, 20);
    insertAtEnd(&head, 30);

    // Display before deletion
    printf("Before deletion:\n");
    displayList(head);

    // Delete from end
    deleteFromEnd(&head);

    // Display after deletion
    printf("After deletion:\n");
    displayList(head);

    return 0;
}
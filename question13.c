//program to check whether a linked list is sorted (ascending order)
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

// Define the structure for a node
struct Node {
    int data;
    struct Node* next;
};

// Function to insert a node at the end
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

// Function to check if the list is sorted in ascending order
bool isSortedAscending(struct Node* head) {
    while (head != NULL && head->next != NULL) {
        if (head->data > head->next->data) {
            return false;
        }
        head = head->next;
    }
    return true;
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

    // Insert nodes (change values to test unsorted case)
    insertAtEnd(&head, 10);
    insertAtEnd(&head, 20);
    insertAtEnd(&head, 30);
    insertAtEnd(&head, 40);

    // Display the list
    displayList(head);

    // Check if sorted
    if (isSortedAscending(head)) {
        printf("The linked list is sorted in ascending order.\n");
    } else {
        printf("The linked list is NOT sorted in ascending order.\n");
    }

    return 0;
}
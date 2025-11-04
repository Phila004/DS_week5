//program to reverse a linked list using recursion 
#include <stdio.h>
#include <stdlib.h>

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

// Recursive function to reverse the linked list
struct Node* reverseRecursive(struct Node* head) {
    // Base case: empty list or last node
    if (head == NULL || head->next == NULL) {
        return head;
    }

    // Reverse the rest of the list
    struct Node* newHead = reverseRecursive(head->next);

    // Adjust pointers
    head->next->next = head;
    head->next = NULL;

    return newHead;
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
    insertAtEnd(&head, 40);

    // Display before reversal
    printf("Before reversal:\n");
    displayList(head);

    // Reverse the list using recursion
    head = reverseRecursive(head);

    // Display after reversal
    printf("After reversal:\n");
    displayList(head);

    return 0;
}
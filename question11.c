//program to print the total number of occurrences of a given item 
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

// Function to count occurrences of a given item
int countOccurrences(struct Node* head, int target) {
    int count = 0;
    while (head != NULL) {
        if (head->data == target) {
            count++;
        }
        head = head->next;
    }
    return count;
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

    // Insert nodes with some duplicates
    insertAtEnd(&head, 10);
    insertAtEnd(&head, 20);
    insertAtEnd(&head, 10);
    insertAtEnd(&head, 30);
    insertAtEnd(&head, 10);
    insertAtEnd(&head, 40);

    // Display the list
    displayList(head);

    // Count occurrences of 10
    int target = 10;
    int total = countOccurrences(head, target);
    printf("Total occurrences of %d: %d\n", target, total);

    return 0;
}
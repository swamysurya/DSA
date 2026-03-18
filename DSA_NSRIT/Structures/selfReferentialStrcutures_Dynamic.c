#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct node {
    int rollNumber;
    char name[20];
    struct node *next;
} Node;

int main() {
    // Create nodes (pointers)
    Node *n1, *n2, *n3;

    // Allocate memory
    n1 = (Node *)malloc(sizeof(Node));
    n2 = (Node *)malloc(sizeof(Node));
    n3 = (Node *)malloc(sizeof(Node));

    // Assign values
    n1->rollNumber = 1;
    strcpy(n1->name, "Ravi");

    n2->rollNumber = 2;
    strcpy(n2->name, "Sita");

    n3->rollNumber = 3;
    strcpy(n3->name, "Arjun");

    // Link nodes
    n1->next = n2;
    n2->next = n3;
    n3->next = NULL;

    // Traverse
    Node *temp = n1;

    printf("\nDynamic Linked List:\n");
    while (temp != NULL) {
        printf("%d %s\n", temp->rollNumber, temp->name);
        temp = temp->next;
    }

    // Free memory
    free(n1);
    free(n2);
    free(n3);

    return 0;
}
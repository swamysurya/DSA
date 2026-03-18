#include <stdio.h>
#include <string.h>

typedef struct node {
    int rollNumber;
    char name[20];
    struct node *next;
} Node;

int main() {    
    Node n1, n2, n3;

    // Assign values
    n1.rollNumber = 1;
    // you cant do directly like this // n1.name = "Ravi";
    // array cannot change where it points
    // 🚫 Arrays are fixed memory blocks
    
    
    //Instead of changing location, you must copy values inside
    strcpy(n1.name, "Ravi");

    n2.rollNumber = 2;
    strcpy(n2.name, "Sita");

    n3.rollNumber = 3;
    strcpy(n3.name, "Arjun");

    // Link nodes
    n1.next = &n2;
    n2.next = &n3;
    n3.next = NULL;

    // Traverse
    Node *temp = &n1;

    printf("Static Linked List:\n");
    while (temp != NULL) {
        printf("%d %s\n", temp->rollNumber, temp->name);
        temp = temp->next;
    }
    return 0;
}
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* createNode(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = NULL;
    return newNode;
}

struct Node* insertAtBeginning(struct Node* head, int value) {
    struct Node* newNode = createNode(value);
    newNode->next = head;
    return newNode;
}


struct Node* insertAtEnd(struct Node* head, int value) {
    struct Node* newNode = createNode(value);

    if (head == NULL)
        return newNode;

    struct Node* temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
    return head;
}

struct Node* insertAtPosition(struct Node* head, int value, int pos) {
    if (pos == 1)
        return insertAtBeginning(head, value);

    struct Node* newNode = createNode(value);
    struct Node* temp = head;

    for (int i = 1; i < pos - 1 && temp != NULL; i++)
        temp = temp->next;

    if (temp == NULL)
        return head;

    newNode->next = temp->next;
    temp->next = newNode;
    return head;
}

struct Node* deleteBeginning(struct Node* head) {
    if (head == NULL)
        return NULL;

    struct Node* temp = head;
    head = head->next;
    free(temp);
    return head;
}

struct Node* deleteEnd(struct Node* head) {
    if (head == NULL || head->next == NULL) {
        free(head);
        return NULL;
    }

    struct Node* temp = head;
    while (temp->next->next != NULL)
        temp = temp->next;

    free(temp->next);
    temp->next = NULL;
    return head;
}

struct Node* deleteByValue(struct Node* head, int value) {
    if (head == NULL)
        return NULL;

    if (head->data == value) {
        struct Node* temp = head;
        head = head->next;
        free(temp);
        return head;
    }

    struct Node* temp = head;
    while (temp->next != NULL && temp->next->data != value)
        temp = temp->next;

    if (temp->next != NULL) {
        struct Node* del = temp->next;
        temp->next = del->next;
        free(del);
    }

    return head;
}

void display(struct Node* head) {
    struct Node* temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int search(struct Node* head, int key) {
    int pos = 1;
    while (head != NULL) {
        if (head->data == key)
            return pos;
        head = head->next;
        pos++;
    }
    return -1;
}

struct Node* reverse(struct Node* head) {
    struct Node *prev = NULL, *curr = head, *next = NULL;

    while (curr != NULL) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }

    return prev;
}

void freeList(struct Node* head) {
    struct Node* temp;
    while (head != NULL) {
        temp = head;
        head = head->next;
        free(temp);
    }
}

int main() {
    struct Node* head = NULL;

    // Insert elements
    head = insertAtBeginning(head, 10);
    head = insertAtBeginning(head, 5);
    head = insertAtEnd(head, 20);
    head = insertAtEnd(head, 30);

    printf("After insertion:\n");
    display(head);

    // Insert at position
    head = insertAtPosition(head, 15, 3);
    printf("After inserting 15 at position 3:\n");
    display(head);

    // Delete operations
    head = deleteBeginning(head);
    printf("After deleting from beginning:\n");
    display(head);

    head = deleteEnd(head);
    printf("After deleting from end:\n");
    display(head);

    head = deleteByValue(head, 15);
    printf("After deleting value 15:\n");
    display(head);

    // Search
    int pos = search(head, 20);
    if (pos != -1)
        printf("20 found at position %d\n", pos);
    else
        printf("20 not found\n");

    // Reverse
    head = reverse(head);
    printf("After reversing:\n");
    display(head);

    // Free memory
    freeList(head);

    return 0;
}


/*
Here are the **step-by-step explanations** for each linked list function (very useful for exams 👍):

---

# 🔹 1. Create Node

### Steps:

1. Allocate memory using `malloc`
2. Store the given value in `data`
3. Set `next` to `NULL`
4. Return the new node

---

# 🔹 2. Insert at Beginning

### Steps:

1. Create a new node
2. Set `newNode->next = head`
3. Update `head = newNode`
4. Return updated head

---

# 🔹 3. Insert at End

### Steps:

1. Create a new node
2. If list is empty → return new node as head
3. Traverse to last node
4. Set `last->next = newNode`
5. Return head

---

# 🔹 4. Insert at Position

### Steps:

1. If position = 1 → insert at beginning
2. Create a new node
3. Traverse to (position - 1) node
4. Set `newNode->next = temp->next`
5. Set `temp->next = newNode`
6. Return head

---

# 🔹 5. Delete from Beginning

### Steps:

1. Check if list is empty
2. Store head in temp
3. Move head to next node (`head = head->next`)
4. Free old head
5. Return new head

---

# 🔹 6. Delete from End

### Steps:

1. If list is empty → return NULL
2. If only one node → free it and return NULL
3. Traverse to second last node
4. Free last node
5. Set `secondLast->next = NULL`
6. Return head

---

# 🔹 7. Delete by Value

### Steps:

1. Check if list is empty
2. If head contains value → delete head
3. Traverse list to find node before target
4. If found:

   * Store node to delete
   * Link previous node to next node
   * Free target node
5. Return head

---

# 🔹 8. Traverse (Display)

### Steps:

1. Start from head
2. While node is not NULL:

   * Print data
   * Move to next node
3. Stop when NULL reached

---

# 🔹 9. Search

### Steps:

1. Start from head
2. Initialize position = 1
3. Compare each node’s data with key
4. If match → return position
5. Move to next node and increment position
6. If not found → return -1

---

# 🔹 10. Reverse Linked List

### Steps:

1. Initialize:

   * `prev = NULL`
   * `curr = head`
2. Repeat until `curr == NULL`:

   * Store next node (`next = curr->next`)
   * Reverse link (`curr->next = prev`)
   * Move `prev = curr`
   * Move `curr = next`
3. Set `head = prev`
4. Return new head

---

# 🔹 11. Free Entire List

### Steps:

1. Start from head
2. While head is not NULL:

   * Store current node in temp
   * Move head to next node
   * Free temp
3. End when list becomes empty




*/
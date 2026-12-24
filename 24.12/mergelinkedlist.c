
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

// Create a new node
struct Node* createNode(int value) {
    struct Node *newNode = malloc(sizeof(struct Node));

    newNode->data = value;
    newNode->next = NULL;

    return newNode;
}

// Merge two sorted linked lists
struct Node* merge(struct Node *list1, struct Node *list2) {

    struct Node dummy;
    struct Node *tail = &dummy;

    dummy.next = NULL;

    while(list1 != NULL && list2 != NULL) {

        if(list1->data <= list2->data) {
            tail->next = list1;
            list1 = list1->next;
        }
        else {
            tail->next = list2;
            list2 = list2->next;
        }

        tail = tail->next;
    }

    if(list1 != NULL) {
        tail->next = list1;
    }
    else {
        tail->next = list2;
    }

    return dummy.next;
}

// Print linked list
void display(struct Node *head) {

    while(head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }

    printf("NULL");
}

int main() {

    struct Node *list1 = createNode(1);
    list1->next = createNode(3);
    list1->next->next = createNode(5);

    struct Node *list2 = createNode(2);
    list2->next = createNode(4);
    list2->next->next = createNode(6);

    struct Node *result = merge(list1, list2);

    printf("Merged Linked List:\n");
    display(result);

    return 0;
}

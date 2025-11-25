#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct tagNode{
    char name[50];
    char course[50];
    
    struct tagNode *next;
} tNode;

// typedef struct tagNode tNode; //typedef change the type

//Ordered insert
tNode* insert(tNode **head, char *name, char *course, int *number); //give memory address of some node, give value
{
    //create a new node
    tNode *newItem = (tNode *)malloc(sizeof(tNode)); //allocate the memory in the heap

    //init the node
    strcpy(newItem -> name, name);
    strcpy(newItem -> course, course);
    newItem->next = NULL;

    tNode *prevItem = NULL;

    //Search the list until we find the right place
    for(tNode *p = *head; p!= NULL && strcmp(p->name, name) < 0; p = p->next)
        prevItem = p;
    if(prevItem)
        prevItem->next = newItem;
    else
        *head = newItem;
        newItem->next = p;
    //Insert and adjust

    //return new node
}
//Print list
void print(tNode *list)
{
    for(tNode *p = list; p!= NULL; p = p->next)
        printf("Item %p name is %s\n", p, p->name);
}

//Driver

int main(){
    tNode *head = NULL;

    insert(&head, "Gareth", "Software development");
    print(head);
    insert(&head, "Philip", "Tes");
}
// DESIGN A BROWSER HISTORY
// linked list hard question

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct node {
    char url[100];
    struct node *next;
};


struct node* creatNode(char *url)
{
    struct node *newNode;
    newNode = malloc(sizeof(struct node));
    strcpy(newNode->url, url);
    newNode->next = NULL;
    return newNode;
}

struct node* visit(struct node *current, char *url)
{
    struct node *newNode = creatNode(url);
    current->next = newNode;
    return newNode;
}

struct node* prevback(struct node *current, struct node *head)
{
    if (current == head)
    {
        printf("No previous page\n");
        return current;
    }

    struct node *temp = head;
    while (temp->next != current)
    {
        temp = temp->next;
    }
    return temp;
}

struct node* nextforward(struct node *current)
{
    if (current->next == NULL)
    {
        printf("No next page\n");
        return current;
    }
    return current->next;
}

int main()
{
    struct node *head = creatNode("www.google.com");
    struct node *current = head;

    current = visit(current, "www.facebook.com");
    current = visit(current, "www.twitter.com");
    current = visit(current, "www.linkedin.com");

    printf("Current page: %s\n", current->url);

    current = prevback(current, head);
    printf("After going back, current page: %s\n", current->url);

    current = prevback(current, head);
    printf("After going back again, current page: %s\n", current->url);

    current = nextforward(current);
    printf("After going forward, current page: %s\n", current->url);

    return 0;
}

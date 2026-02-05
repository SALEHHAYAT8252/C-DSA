#include <stdio.h>
#include <conio.h>

struct node
{
    int data;
    struct node *next;
    struct node *prev;
} *start, *tail;

void createlist()
{
    int ch = 1;
    struct node *newnode, *ptr;

    do
    {
        newnode = (struct node *)malloc(sizeof(struct node));
        printf("\nEnter a Number ");
        scanf("%d", &newnode->data);
        newnode->next = NULL;
        newnode->prev = NULL;
        if (start == NULL)
        {
            start = newnode;
            tail = newnode;
        }
        else
        {
            tail->next = newnode;
            newnode->prev = tail;
            tail = newnode;
        }
        printf("\n Do you want to add more node in list Enter 1 other wise 0 ");
        scanf("%d", &ch);
    } while (ch == 1);
}
void traverse()
{
    struct node *ptr;
    if (start == NULL)
    {
        printf("\nList is empty");
    }
    else
    {
        ptr = start;
        printf("\nAll Nodes\n");
        while (ptr)
        {
            printf("%d ", ptr->data);
            ptr = ptr->next;
        }
    }
}
void traverser()
{
    struct node *ptr;
    if (start == NULL)
    {
        printf("\nList is empty\n");
    }
    else
    {
        ptr = tail;
        printf("\nAll Nodes \n");
        while (ptr)
        {
            printf("%d ", ptr->data);
            ptr = ptr->prev;
        }
    }
}
void deletef()
{
    if (start == NULL)
    {
        printf("\n List is Empty \n");
    }
    else
    {
        start->next->prev = NULL;
        start = start->next;
    }
}
void deletel()
{
    struct node *beforeLastNode;
    if (start == NULL)
    {
        printf("\n List is Empty \n");
    }
    else
    {
        beforeLastNode = tail->prev;
        beforeLastNode->next = NULL;
        tail = beforeLastNode;
    }
}

// Insert a node after a number of node
void inserta()
{
    struct node *ptr;
    int n, count = 1;
    printf("\nInsert after which node ...");
    scanf("%d", &n);
    if (start == NULL)
    {
        printf("\n List is empty can not insert after %d ", n);
    }
    else
    {
        ptr = start;
        while (count < n && ptr->next != NULL)
        {
            ptr = ptr->next;
            count++;
        }

        if (n == count)
        {
            struct node *newnode = (struct node *)malloc(sizeof(struct node));
            printf("\nEnter a number ");
            scanf("%d", &newnode->data);
            newnode->next = NULL;
            newnode->prev = NULL;
            if (ptr->next == NULL)
            {
                newnode->prev = ptr;
                ptr->next = newnode;
                tail = newnode;
            }
            else
            {
                newnode->next = ptr->next;
                newnode->prev = ptr;
                ptr->next->prev = newnode;
                ptr->next = newnode;
            }
        }
        else
        {
            printf("\nOnly %d node are available can ot insert ", count);
        }
    }
}
void insertf()
{

    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    printf("\nEnter a number ");
    scanf("%d", &newnode->data);
    newnode->next = NULL;
    newnode->prev = NULL;
    if (start == NULL)
    {
        start = newnode;
        tail = newnode;
    }
    else
    {
        newnode->next = start;
        start->prev = newnode;
        start = newnode;
    }
}
void insertl()
{
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    printf("\n Enter a number ");
    scanf("%d", &newnode->data);
    newnode->next = NULL;
    newnode->prev = NULL;
    if (start == NULL)
    {
        start = newnode;
        tail = newnode;
    }
    else
    {
        newnode->prev = tail;
        tail->next = newnode;
        tail = newnode;
    }
}
struct node *search(int n)
{
    struct node *ptr;
    if (start == NULL)
    {

        return NULL;
    }
    else
    {
        ptr = start;
        while (ptr)
        {
            if (ptr->data == n)
            {

                return ptr;
            }
            ptr = ptr->next;
        }
        return NULL;
    }
}

// Insert a node after a given node
void insert()
{
    int n;
    struct node *ptr, *newnode;
    printf("\n Enter the value of node after wich you want to insert a newnode ");
    scanf("%d", &n);
    ptr = search(n);
    if (ptr == NULL)
    {
        printf("%d not exist ", n);
    }
    else
    {
        newnode = (struct node *)malloc(sizeof(struct node));
        printf("\nEnter a number ");
        scanf("%d", &newnode->data);
        newnode->next = NULL;
        newnode->prev = NULL;
        if (ptr->next == NULL)
        {
            newnode->prev = ptr;
            ptr->next = newnode;
            tail = newnode;
        }
        else
        {
            newnode->next = ptr->next;
            newnode->prev = ptr;
            ptr->next->prev = newnode;
            ptr->next = newnode;
        }
    }
}

void main()
{

    int choice, op = 1, n;
    while (op)
    {

        printf("\n Enter choice for doubly linked list .... ");
        printf("\n 1.Insert in List.... ");
        printf("\n 2.Traverse ..");
        printf("\n 3.Traverse List in reverse ..");
        printf("\n 4.Delete first node ..");
        printf("\n 5.Delete last node ..");
        printf("\n 6.Insert as a first node..");
        printf("\n 7.Insert as a last node..");
        printf("\n 8.Search node..");
        printf("\n 9.Insert a node after node no..");
        printf("\n 10.Insert a node after a given node ");
        printf("\n 11.Exit from list..");
        printf("\n Enter choice for list ....\n ");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            createlist();
            break;
        case 2:
            traverse();
            break;
        case 3:
            traverser();
            break;
        case 4:
            deletef();
            break;
        case 5:
            deletel();
            break;
        case 6:
            insertf();
            break;
        case 7:
            insertl();
            break;

        case 8:
            printf("Enter a number you want to search ");
            scanf("%d", &n);
            if (search(n))
            {
                printf("%d data found ", n);
            }
            else
            {
                printf("%d data not found ", n);
            }
            break;
        case 9:
            inserta();
            break;
        case 10:
            insert();
            break;
        case 11:
            op = 0;
            break;
        default:
            printf("\n Chose properly");
        }
    }
}
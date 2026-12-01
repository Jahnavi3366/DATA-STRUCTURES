#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *prev;
    struct node *next;
};
void create(struct node **head)
{
    struct node *newnode,*temp;
    int n,i;
    printf("Enter number of nodes: ");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        newnode=(struct node*)malloc(sizeof(struct node));
        printf("Enter data for node %d: ",i+1);
        scanf("%d",&newnode->data);
        newnode->prev=NULL;
        newnode->next=NULL;
        if(*head==NULL)
        {
            *head=newnode;
        }
        else
        {
            temp=*head;
            while(temp->next!=NULL)
                temp=temp->next;
            temp->next=newnode;
            newnode->prev=temp;
        }
    }
}
void insertLeft(struct node **head)
{
    struct node *newnode,*temp;
    int key;
    printf("Enter the value before which to insert: ");
    scanf("%d",&key);
    temp=*head;
    while(temp!=NULL&&temp->data!=key)
        temp=temp->next;
    if(temp==NULL)
    {
        printf("Node not found\n");
        return;
    }
    newnode=(struct node*)malloc(sizeof(struct node));
    printf("Enter new data: ");
    scanf("%d",&newnode->data);
    newnode->prev=temp->prev;
    newnode->next=temp;
    if(temp->prev!=NULL)
        temp->prev->next=newnode;
    else
        *head=newnode;
    temp->prev=newnode;
    printf("Node inserted successfully\n");
}
void deleteNode(struct node **head)
{
    struct node *temp;
    int key;
    if(*head==NULL)
    {
        printf("List is empty!\n");
        return;
    }
    printf("Enter value to delete: ");
    scanf("%d",&key);
    temp=*head;
    while(temp!=NULL&&temp->data!=key)
        temp=temp->next;
    if(temp==NULL)
    {
        printf("Node not found\n");
        return;
    }
    if(temp->prev!=NULL)
        temp->prev->next=temp->next;
    else
        *head=temp->next;
    if(temp->next != NULL)
        temp->next->prev=temp->prev;
    free(temp);
    printf("Node deleted successfully\n");
}
void display(struct node *head)
{
    struct node *temp=head;
    if(temp==NULL)
    {
        printf("List is empty\n");
        return;
    }
    printf("Doubly Linked List: ");
    while(temp!=NULL)
    {
        printf("%d<->",temp->data);
        temp=temp->next;
    }
    printf("NULL\n");
}
int main()
{
    struct node *head=NULL;
    int choice;
    printf("\n1. Create");
    printf("\n2. Insert left");
    printf("\n3. Delete");
    printf("\n4. Display");
    printf("\n5. Exit");
    while(1)
    {
        printf("\nEnter your choice: ");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:
                    create(&head);
                    break;
            case 2:
                    insertLeft(&head);
                    break;
            case 3:
                    deleteNode(&head);
                    break;
            case 4:
                    display(head);
                    break;
            case 5:
                    printf("Exiting...!");
                    return 0;
            default:
                    printf("Invalid choice\n");
       }
    }
    return 0;
}

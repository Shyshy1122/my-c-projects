#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>
#define LEN sizeof(struct Node)
struct Node
{
	int id;
	float score;
	struct Node* next;
};
struct Node* addNode(struct Node* head, int id, float score)
{
	struct Node* newNode = (struct Node*)malloc(LEN);
	if (newNode == NULL)
	{
		printf("Memory failed!\n");
		return head;
	}
	newNode->id = id;
	newNode->score = score;
	newNode->next = NULL;
	if (head == NULL)
	{
		return newNode;
	}
	struct Node* p = head;
	while (p->next != NULL)
	{
		p = p->next;
	}
	p->next = newNode;
	return head;
}
void printList(struct Node* head)
{
	struct Node* p = head;
	while (p != NULL)
	{
		printf("ID: %d, Score: %.2f\n", p->id, p->score);
		p = p->next;
	}
	printf("-----------------\n");
}
int main()
{
	struct Node* head = NULL;
	int id;
	float score;
	char choice;
	printf("---Student Record System---\n");
	do
	{
		printf("Please enter student ID:\n");
		scanf("%d", &id);
		printf("Please enter student score:\n");
		scanf("%f", &score);
		head = addNode(head, id, score);
		printf("Add success\n\n");
		printf("Do you want to continue?(y/n):\n");
		scanf(" %c", &choice);
		printf("\n");
	} while (choice == 'y' || choice == 'Y');
	printf("\n---All Students---\n");
	printList(head);
	printf("Releasing memory\n");
	struct Node* p = head;
	struct Node* temp;
	while (p != NULL)
	{
		temp = p;
		p = p->next;
		free(temp);
	}
	head = NULL;
	printf("\nMemory released. System exit.\n");
	return 0;
}
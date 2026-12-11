# define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
typedef struct Contact
{
	char name[100];
	int age;
	long int phonenumber;
}C;
void addContact(struct Contact Book[], int* count);
void showContact(struct Contact Book[], int count);
int main()
{
	C contact[100];int count = 0,choose,*p;
	p = &count;
	while (1)
	{
		printf("Please select the required function:\n");
		scanf("%d", &choose);      //1-Add contact 2-Show all contacts  0-Exit
		switch (choose)
		{
		case 1:
		{
			if (count < 100)
			{
				addContact(contact, p);
				count++;
			}
			else
				printf("The contact list is full.Cannot add new contacts\n");
			break;
		}
		case 2:
		{
			if (count == 0)
			{
				printf("Contact list is empty\n");
			}
			else
			{
				showContact(contact, count);
			}
			break;
		}
		case 0:
			printf("Exit the system\n");
			return 0;
		default:
			printf("No choose\n");
			break;
		}
	}
}
void addContact(struct Contact Book[], int *count)
{
	printf("Please enter the user's name:\n");
	scanf("%s", Book[*count].name);
	printf("Please enter the user's age:\n");
	scanf("%d",&Book[*count].age);
	printf("Please enter the user's phonenumber:\n");
	scanf("%ld",&Book[*count].phonenumber);
}
void showContact(struct Contact Book[], int count)
{
	for(int i=0;i<count;i++)
	printf("Information of the %d contact\nName:%s Age:%d Phonenumber:%ld \n",i+1,Book[i].name,Book[i].age,Book[i].phonenumber);
}
#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
void inputScores(float scores[], int size);
float calcAverage(float scores[], int size);
float findMax(float scores[], int size);
int main()
{
	float scores[100];int size;
	float average, max;
	while (1)
	{
		printf("please enter the number of students:(1-100)\n ");
		scanf("%d", &size);
		if (size <= 0 || size > 100)
		{
			printf("Error:Invalid number!Please enter between 1 and 100\n\n");
		}
		else
		{
			break;
		}
	}
	inputScores(scores,size);
	average= calcAverage(scores,size);
	max = findMax(scores, size);
	printf("Average score is:%.2f\n", average);
	printf("Max score is:%.2f\n",max);
	return 0;
}
void inputScores(float scores[],int size)
{
	for (int i = 0;i < size;i++)
	{
		printf("Please enter the scores of %d students\n", i+1);
		scanf("%f",&scores[i]);
	}
}
float calcAverage(float scores[], int size)
{
	float avg = 0;
	for (int i = 0;i < size;i++)
	{
		avg = avg + scores[i];
	}
	return avg / size;
}
float findMax(float scores[], int size)
{
	float max = scores[0];
	for (int i = 1;i < size;i++)
	{
		if (scores[i] > max)
			max = scores[i];
	}
	return max;
}
#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main()
{
	/*int arr1[] = { 7,9,8,7,9,8,8 };
	int arr2[] = { 8,6,8,6,8,6 };
	int arr3[] = { 8,6,8,6,8,6,8,6 };
	int len1 = sizeof(arr1) / sizeof(int);
	int len2 = sizeof(arr2) / sizeof(int);
	int len3 = sizeof(arr3) / sizeof(int);
	int lenarr[] = { len1,len2,len3 };
	int* arr[] = { arr1,arr2,arr3 };
	for (int i = 0;i < 3;i++)
	{
		for (int j = 0;j < lenarr[i];j++)
		{
			printf("%d ", arr[i][j]);
		}
		printf("\n");
	}*/
	int arr[3][5] = { {1,2,3,4,5},{6,7,8,9,10},{6,8,66,88,888} };
	int(*p)[5] = &arr;
	for (int i = 0;i < 3;i++)
	{
		for (int j = 0;j < 5;j++)
		{
			printf("%d ", *(*p + j));
		}
		printf("\n");
		p++;
	}

	return 0;
}
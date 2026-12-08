#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>
#include<time.h>
//int add(int num1, int num2);
//int subtract(int num1, int num2);
//int multiply(int num1, int num2);
//int divide(int num1, int num2);
//int main()
//{
//	int(*p[4])(int,int) = {add,subtract,multiply,divide};
//	int num1, num2,choose;
//	printf("please enter two numbers:");
//	scanf("%d%d", &num1, &num2);
//	printf("please choose:");
//	scanf("%d", &choose);
//	if (choose < 5 && choose>0)
//	{
//		int res = p[choose - 1](num1,num2);
//		printf("%d", res);
//	}
//	else
//		printf("no choose");
//	return 0;
//}
//int add(int num1, int num2)
//{
//	return num1 + num2;
//}
//int subtract(int num1, int num2)
//{
//	return num1 - num2;
//}
//int multiply(int num1, int num2)
//{
//	return num1 * num2;
//}
//int divide(int num1, int num2)
//{
//	return num1 / num2;
//}
//typedef struct herostats
//{
//	char name[100];
//	int gon;
//	int fang;
//	int blood;
//}hs;
//void hero(hs* p);
//int main()
//{
//	 hs hero1 = { "zhangfei",120,188,500 };
//	 hs hero2 = { "zhaoyun",188,140,350 };
//	 hs hero3 = { "hanxin",200,188,798 };
//	hs hsarr[3] = { hero1,hero2,hero3 };
//	for (int j = 0;j < 3;j++)
//	{
//		printf("please");
//		hero(&(hsarr[j]));
//	}
//	for (int i = 0;i < 3;i++)
//	{
//		hs temp = hsarr[i];
//		printf("name:%s ,attack:%d ,defense:%d ,blood:%d \n", temp.name, temp.gon, temp.fang, temp.blood);
//	}
//	return 0;
//}
//void hero(hs* p)
//{
//	scanf("%s", (*p).name);
//	scanf("%d", &(*p).gon);
//	scanf("%d", &(*p).fang);
//	scanf("%d", &(*p).blood);
//}
int main()
{
	struct spot
	{
		char name[100];
		int count;
	};
	struct spot arr[4] = { {"A",0},{"B",0},{"C",0},{"D",0 } };
	srand(time(NULL));
	for (int i = 0;i < 80;i++)
	{
		int choose = rand() % 4;
		arr[choose].count++;
	}
	int max = arr[0].count;
	for (int j = 1;j < 4;j++)
	{
		if (arr[j].count > max)
			max = arr[j].count;
	}
	for (int n = 0;n < 4;n++)
	{
		if (arr[n].count == max)
		{
			printf("spot's:%s ,count's:%d ",arr[n].name,arr[n].count);
			break;
		}
	}
	return 0;
}
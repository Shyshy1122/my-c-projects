#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main()
/* {
	int arr[10] = { 0 };
	int len = sizeof(arr) / sizeof(int);
	srand(time(NULL));
	for (int i = 0;i < len;i++)
	{
		int num = rand() % 100 + 1;
		arr[i] = num;
	}
	int sum=0;
	for (int i = 0;i < len;i++)
	{
		sum = sum + arr[i];
	}
	printf("sum=%d",sum);
	return 0;
}*/
{/*
	int arr[] = { 4,6,66,8,88 };
	int len = sizeof(arr) / sizeof(int);
	for (int i = 0;i < len - 1;i++)
	{
		for (int j = 0;j < len - 1 - i;j++)
		{
			if (arr[i] > arr[i + 1])
			{
				int t = arr[i];
				arr[i] = arr[i + 1];
				arr[i + 1] = t;
			}
	    }
		
	}
	for (int i = 0;i < len;i++)
	{
		printf("%d ", arr[i]);
	}


	return 0;*/

	/*int a;
	scanf("%d",&a);*/
	//printf("%d",a);

	/*int num1, num2;
	scanf("%d %d" ,&num1, &num2);
	printf("%d", num1 + num2);*/

	/*float l, k, h;
	scanf("%f %f %f", &l, &k, &h);
	printf("A's area is %.2f\n", l * k);
	printf("B's area is %.2f\n", l * h);
	printf("C's area is %.2f\n", k * h);
	printf("V is %.2f\n",l*k*h);*/

	/*printf("%d",2-3);*/

	/*int a, b, c,n;
	scanf("%d", &n);
	a = n / 100;
	b = (n - a * 100) / 10;
		c = n % 10;
		printf("%d %d %d",a,b,c);*/

	/*int i = 10;
	int j = 5;
	int k = i++ + ++i - --j - i--;
	printf("%d\n", k);*/
	/*int num;
	scanf("%d", &num);
	switch (num)
	{
	case 0:
	case 5:
	case 6:
	case 7:
	case 8:
	case 9:
		printf("return");
		break;
	case 1:
		printf("a");
		break;
	case 2:
		printf("b");
		break;
	case 3:
		printf("c");
		break;
	case 4:
		printf("d");
		break;


	}*/

	/*int i, j = 0;
	for (i = 0;i <= 100;i++)
	{
		if(i%2!=0)
		j = j + i;
	}
	printf("%d\n", j);*/
	/*int i = 1;
	while (i <= 10)
	{
		printf("%d\n",i);
		i++;
	}*/
	/*int n;
	scanf("%d", &n);
	while (n>1&&n%2==0)
	{
		n=n / 2;
	}
	if (n== 1)
	{
		printf("yes");
	}
	else
	{
		printf("no");
	}*/
//double i = 0.1;int num = 0;
//while (i <= 8844430)
//{
//	i = i * 2;
//	num++;
//}
//printf("%d",num);
// 
//int number1 = 123, number2=0;
//int old = number1;
//while (number1!=0)
//{
//	int ge = number1 % 10;
//	number2 = number2 * 10 + ge;
//	number1 /= 10;
//}
//if (number2 ==old)
//{
//	printf("yes");
//}
//else
//{
//	printf("no");
//}
//int d1 = 15, d2 = 3,i=0;
//while (d1>=d2)
//{
//	d1 = d1 - d2;
//	i++;
//}
//printf("shangshi%d,yuwei%d",i,d1);

//int i, j;
//for (i = 1;i <= 9;i++)
//{
//	for (j = 1;j <=i ;j++)
//	{
//		printf("%d*%d=%d ",j,i,i*j);
//	}
//	printf("\n");
//}

//int i, num,a=0;
//for (num = 2;num <= 100;num++)
//{
//	int j = 0;
//	for (i = 2;i < num ;i++)
//	{
//		if (num % i == 0)
//		{
//			j++;
//			break;
//		}
//	}
//	if (j == 0)
//	{
//		a++;
//	}
//}
//printf("%d\n",a);
//int i;long long int sum = 0;
//for (i = 1;i <= 10;i++)
//{
//	long long int sum1 = 1;
//	for (int j=1;j<=i;j++)
//	{
//		sum1 = sum1 * i;
//	}
//	sum = sum + sum1;
//}
//printf("%lld",sum);

//int i;
//for (i = 1;i <= 1000;i++)
//{
//	int a = i % 10;
//	int b = i / 10 % 10;
//	int c = i / 10 / 10 % 10;
//	int d = i / 10 / 10 / 10 % 10;
//	if (a + b + c + d == 15)
//	{
//		printf("%d ",i);
//	}
//}

//int b1 = sum(2, 2, 4);
//printf("%d", b1);
int a;
srand(time(NULL));
printf("please enter:\n");
a:
scanf("%d", &a);
int num = rand()%100+1;
if (a == num)
{
	printf("win\n");
	return;
}
else
{
	goto a;
}











	return 0;
}
int sum(int a1, int a2, int a3)
{
	int sum = a1 + a2 + a3;
	return sum;
}
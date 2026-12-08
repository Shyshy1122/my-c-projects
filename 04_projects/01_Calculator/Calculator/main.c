#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
float add(float num1, float num2);
float sub(float num1, float num2);
float mul(float num1, float num2);
float div(float num1, float num2);
int main()
{
	int choose;float num1, num2,res;
	printf("please select a method:\n");//1-add;2-subtract;3-multiply;4-divide;
	scanf("%d", &choose);
		switch (choose)
		{
		case 1:
			printf("please enter two numbers:\n");
			scanf("%f%f", &num1, &num2);
			res = add(num1, num2);
			printf("%f plus %f equals %f\n", num1, num2, res);
			break;
		case 2:
			printf("please enter two numbers:\n");
			scanf("%f%f", &num1, &num2);
			res = sub(num1, num2);
			printf("%f minus %f is %f\n", num1, num2, res);
			break;
		case 3:
			printf("please enter two numbers:\n");
			scanf("%f%f", &num1, &num2);
			res = mul(num1, num2);
			printf("%f times %f is %f\n", num1, num2, res);
			break;
		case 4:
			printf("please enter two numbers:\n");
			scanf("%f%f", &num1, &num2);
			res = div(num1, num2);
			if (num2 == 0)
			{
				printf("Error:Cannot divide by zero!\n");
				break;
			}
			else
			{
				printf("%f divided by %f is %f", num1, num2, res);
				break;
			}
		default:
				printf("There is no such option\n");
		 break;
		}
	return 0;
}
float add(float num1, float num2)
{
	return num1 + num2;
}
float sub(float num1, float num2)
{
	return num1 - num2;
}
float mul(float num1, float num2)
{
	return num1 * num2;
}
float div(float num1, float num2)
{
	if (num2 == 0)
	{
		return 0;
	}
	else 
		return num1 / num2;
}
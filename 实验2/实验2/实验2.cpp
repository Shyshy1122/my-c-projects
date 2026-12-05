#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	double x;
	scanf("%lf",&x);
	int t = (int)x / 10;
	switch (t)
	{
	case 0:
	case 1:
	case 3:
	case 4:
	case 5:
		printf("bad");
		break;
	case 6:
	case 7:
		printf("middle");
		break;
	case 8:
		printf("good");
		break;
	case 9:
	case 10:
		printf("excellent");
		break;
	}
	return 0;
}

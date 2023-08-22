#pragma once
#include <stdio.h>

int main()
{
	// 1
	/*
	printf("숫자를 입력하세요\n");

	int num;

	scanf_s("%d", &num);

	if (num % 2 == 1)
	{
		printf("홀수입니다.\n");
	}
	else if (num % 2 == 0)
	{
		printf("짝수입니다.\n");
	}
	*/

	// 2
	/*
	int num1, num2, num3;
	scanf_s("%d %d %d", &num1, &num2, &num3);

	if (num1 >= num2 && num1 >= num3)
	{
		printf("%d", num1);
	}
	else if (num2 >= num3 && num2 >= num1)
	{
		printf("%d", num2);
	}
	else if (num3 >= num1 && num3 >= num2)
	{
		printf("%d", num3);
	}
	*/

	// 3
	/*
	int num;

	scanf_s("%d", &num);

	if (100 >= num && num >= 90)
	{
		printf("A");
	}
	if (89 >= num && num >= 80)
	{
		printf("B");
	}
	if (79 >= num && num >= 70)
	{
		printf("C");
	}
	if (69 >= num && num >= 60)
	{
		printf("D");
	}
	if (59 >= num)
	{
		printf("F");
	}
	*/

	// 4
	/*
	int num;
	float value, value1;
	printf("1. 화씨로 표시된 온도를 섭씨로 변환하기.\n2. 섭씨로 표시된 온도를 화씨로 변환하기\n\n1 or 2 >> ");

	scanf_s("%d", &num);

	if (num == 1)
	{
		printf("1. 화씨로 표시된 온도를 섭씨로 변환하기\n\n값을 입력하세요 >> ");
	}
	else if (num == 2)
	{
		printf("2. 섭씨로 표시된 온도를 화씨로 변환하기\n\n값을 입력하세요 >> ");
	}
	scanf_s("%f", &value);
	if (num == 1)
	{
		value1 = (value - 32) / 1.8;
	}
	else if (num == 2)
	{
		value1 = value * 1.8 + 32;
	}
	printf("%0.3f", value1);
	*/

	// 5
	/*
	float weight, height,BMI;
	printf("체중, 신장을 순서대로 입력하시오.\>> ");
	scanf_s("%f %f", &weight, &height);
	BMI = weight / (height * height / 10000);
	// printf("%0.1f", BMI);
	if (BMI >= 30)
	{
		printf("2단계 비만");
	}
	else if (25 <= BMI && BMI < 30)
	{
		printf("1단계 비만");
	}
	else if (23 <= BMI && BMI < 25)
	{
		printf("위험체중");
	}
	else if (18.5 <= BMI && BMI < 23)
	{
		printf("정상");
	}
	else if (BMI < 18.5)
	{
		printf("저체중");
	}
	*/
	return 0;
}
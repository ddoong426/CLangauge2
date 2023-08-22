#pragma once
#include <stdio.h>

int main()
{
	// 문제 1
	{
		/*
		int value = 0;

		for (int i = 1; i <= 10; i++)
		{
			value += i;
		}
		printf("%d", value);
		*/
	}
	// 문제 2
	{
		/*
		int min, max, value = 0;
			scanf_s("%d %d", &min, &max);
		for (int i = min + 1; i < max; i++)
		{
			value += i;
		}
		printf("%d", value);
		*/
	}
	// 문제 3
	{
		/*
		int value = 0;
		for (int i = 0; i <= 100; i++)
		{
			if (i % 3 == 0)
			{
				printf("%d ", i);
				value += i;
			}
		}
		printf("\n%d", value);
		*/
	}
	// 문제 4
	{
		/*
		int number;
		scanf_s("%d", &number);

		for (int i = 1; i <= 9; i++)
		{
			printf("%d*%d = %d\n", number, i, number * i);
		}
		*/
	}
	// 문제 5
	{

	}
	// 문제 6
	{
		/*
		int size;
		printf("크기를 정해주세요. >> ");
		scanf_s("%d", &size);
		for (int i = 1; i <= size; i++)
		{
			for (int j = 0; j < i; j++)
			{
				printf("*");
			}
			printf("\n");
		}
		*/
	}
	// 문제 7
	{
		/*
		int size;
		printf("크기를 정해주세요. >> ");
		scanf_s("%d", &size);
		for (int i = size; i > 0; i--)
		{
			for (int j = i; j > 0; j--)
			{
				printf("*");
			}
			printf("\n");
		}
		*/
	}
	// 문제 8
	{
		int size;
		printf("크기를 정해주세요. >> ");
		scanf_s("%d", &size);
		for (int i = 1; i <= size; i++)
		{
			for (int j = 1; j <= size - i; j++)
			{
				printf(" ");
			}
			for (int k = 1; k <= i; k++)
			{
				printf("*");
			}
			printf("\n");
		}
	}
	return 0;
}
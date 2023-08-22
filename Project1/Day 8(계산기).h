#pragma once
#include <stdio.h>
#include <Windows.h>
#include <time.h>

float value[1000] = { NULL, };

float Addition(int i, int j)
{
	int result = i + j;
	return result;
}

float Division(int i, int j)
{
	int result = i / j;
	return result;
}

float Subtract(int i, int j)
{
	int result = i - j;
	return result;
}

float Multiple(int i, int j)
{
	int result = i * j;
	return result;
}

bool Possible()
{
	return true;
}

bool initial()
{
	if (value[1] == NULL)
	{
		return true;
	}
	else if (value[1] != NULL)
	{
		return false;
	}
}
int main()
{
	int count, num = 0, result;

	printf("결과는 소수 둘째 자리까지 표현됩니다.\n초기 값(정수)을 입력하세요. >> ");
	scanf_s("%f", &value[num]);
	while (true)
	{
		if (initial())
		{
			printf("F1 : + , F2 : - , F3 : * , F4 : /\n연산자를 선택하세요.\n");
		}
		else
		{
			printf("F1 : + , F2 : - , F3 : * , F4 : / , SPACE : 끝내기\n연산자를 선택하세요.\n");
		}

		while (true)
		{
			if (GetAsyncKeyState(VK_F1))
			{
				count = 1;
				break;
			}
			else if (GetAsyncKeyState(VK_F2))
			{
				count = 2;
				break;
			}
			else if (GetAsyncKeyState(VK_F3))
			{
				count = 3;
				break;
			}
			else if (GetAsyncKeyState(VK_F4))
			{
				count = 4;
				break;
			}
			if (initial() == false) { if (GetAsyncKeyState(VK_SPACE)) { exit(1); } }
		}
		num++;
		system("cls");
		printf("값을 입력하세요. >> ");
		scanf_s("%f", &value[num]);
		system("cls");
		switch (count)
		{
		case 1:
			printf("%0.0f + %0.0f = %0.2f", value[num - 1], value[num], Addition(value[num - 1], value[num]));
			value[num] = Addition(value[num - 1], value[num]);
			break;
		case 2:
			printf("%0.0f - %0.0f = %0.2f", value[num - 1], value[num], Subtract(value[num - 1], value[num]));
			value[num] = Subtract(value[num - 1], value[num]);
			break;
		case 3:
			printf("%0.0f * %0.0f = %0.2f", value[num - 1], value[num], Multiple(value[num - 1], value[num]));
			value[num] = Multiple(value[num - 1], value[num]);
			break;
		case 4:
			printf("%0.0f / %0.0f = %0.2f", value[num - 1], value[num], Division(value[num - 1], value[num]));
			value[num] = Division(value[num - 1], value[num]);
			break;
		}
		printf("\n");
	}
	return 0;
}
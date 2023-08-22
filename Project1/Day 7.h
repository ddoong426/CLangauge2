#pragma once
#include <stdio.h>
#include <Windows.h>
#include <time.h>

int main()
{
	// 문제 1
	{
		// int number, i = 1;
		// scanf_s("%d", &number);
		// while (i != 10)
		// {
		// 	printf("%d*%d = %d\n", number, i, number * i);
		// 	i++;
		// }
	}
	// 문제 2
	{
		// int input, value = 0;
		// 
		// while (1)
		// {
		// 	scanf_s("%d", &input);
		// 
		// 	if (input > value)
		// 	{
		// 		value = input;
		// 	}
		// 	if (input == 0)
		// 	{
		// 		if (value != 0)
		// 		{
		// 			printf("%d", value);
		// 		}
		// 		else
		// 		{
		// 			printf("비어있습니다.");
		// 		}
		// 		break;
		// 	}
		// }
	}
	// 문제 3
	{
		// srand((unsigned)time(NULL));
		// int value = rand() % 99;
		// printf("%d", value);
	}
	// 문제 4
	{
		// srand((unsigned)time(NULL));
		// int value = rand() % 99 + 1;
		// printf("%d", value);
	}
	// 문제 5
	{
		// 	srand((unsigned)time(NULL));
		// 	int Life = 10, input, value = rand() % 99 + 1;
		// 	
		// 	while (Life != -1)
		// 	{
		// 		printf("남은 생명 : %d\n", Life);
		// 	
		// 		printf("값을 입력하세요. >> ");
		// 		scanf_s("%d", &input);
		// 		if (input > value)
		// 		{
		// 			printf("값은 %d보다 작습니다.\n", input);
		// 		}
		// 		else if (input < value)
		// 		{
		// 			printf("값은 %d보다 큽니다.\n", input);
		// 		}
		// 		else if (input == value)
		// 		{
		// 			printf("\n\n값은 %d가 맞습니다.\n", value);
		// 			Sleep(1000);
		// 			system("cls");
		// 			printf("게임에서 승리하였습니다 !");
		// 			break;
		// 		}
		// 		Life--;
		// 		if (Life == 0)
		// 		{
		// 			printf("게임을 다시할려면 F1, 게임을 그만두려면 F2를 누르세요.");
		// 			while (1)
		// 			{
		// 				if (GetAsyncKeyState(VK_F1))
		// 				{
		// 					value = rand() % 99 + 1;
		// 					Life = 10;
		// 					system("cls");
		// 					break;
		// 				}
		// 				else if (GetAsyncKeyState(VK_F2))
		// 				{
		// 					system("cls");
		// 					printf("게임에서 패배하였습니다 .");
		// 					Life--;
		// 					break;
		// 				}
		// 			}
		// 		}
		// 	}
	}
	// 문제 6
	{
		srand((unsigned)time(NULL));
		int count = 1, input, value;
		// 1. 가위 2. 바위 3. 보
		while (true)
		{
			value = rand() % 2 + 1;
			printf("ROUND %d\n\n", count);
			printf("1. 가위 2. 바위 3. 보 >> ");
			scanf_s("%d", &input);
			count++;

			system("cls");
		}
	}
	return 0;
}
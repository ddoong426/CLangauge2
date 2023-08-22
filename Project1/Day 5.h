#pragma once
#include <stdio.h>

int main()
{
	/*
	char a = 5; // 0000 0101
	char b = 11; // 0000 1011

	// 1 == true
	// 0 == false

	// 같으면 0 다르면 1
	// a : 0000 0101
	// b : 0000 1011
	//===============
	// | : 0000 1111

	printf("a | b : %d", a | b);

	char n;

	printf("나가시겠습니까 ? (Y/N)\n");

	scanf_s(" %c", &n);

	switch (n)
	{
	case'Y':
	case'y':
		printf("안녕히 가세요.\n");
		break;

	case'N':
	case'n':
		printf("취소 되었습니다.\n");
		break;

	default:
		printf("잘못 입력되었습니다.\n");
		break;
	}
	*/

	/*
	int number;

	scanf_s("%d", &number);

	switch (number)
	{
	case

	default:
		break;
	}
	*/

	int value, value2;

	printf("1. 화씨로 표시된 온도를 섭씨로 변환하기\n");
	printf("2. 섭씨로 표시된 온도를 화씨로 변환하기\n>>");
	scanf_s("%d", &value);
	printf("값을 입력하세요.\n>>");
	scanf_s("%d", &value2);

	switch (value)
	{
	case 1:
		value2 = value2 * 1.8 + 32;
	case 2:
		value2 = (value2 - 32) / 1.8;
	default:
		break;
	}

	printf("%d", value2);

	return 0;
}
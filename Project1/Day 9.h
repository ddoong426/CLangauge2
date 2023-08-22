#pragma once
#include <stdio.h>

int main()
{
	// 각각의 바구니를 4개
	int a = 10;
	int b = 20;
	int c = 30;
	int d = 40;

	printf("a : %p\n", &a);
	printf("b : %p\n", &b);
	printf("c : %p\n", &c);
	printf("d : %p\n", &d);
	char arr[4]; //[0][1][2][3] <- 한칸 짜리 바구니 4개
	arr[0] = 10;
	arr[1] = 20;
	arr[2] = 30;
	arr[3] = 40;

	printf("arr[0] : %p\n", &arr[0]);
	printf("arr[1] : %p\n", &arr[1]);
	printf("arr[2] : %p\n", &arr[2]);
	printf("arr[3] : %p\n", &arr[3]);
	return 0;
}
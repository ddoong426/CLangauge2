#pragma once
#include <stdio.h>

int main()
{
	// 자료형 이름;

	// 숫자부터 시작하는 변수명 (x)
	// int 123num;

	// 숫자 뒤에 있는건 OK
	int num123;

	// 너무 추약된 이름 (!)
	int a;

	// 아무 의미없는 변수명(!)
	int asdfkasjdfk;

	// 한글 변수명(!)
	int 한글;

	// 한글 이름 로마자 표기(!)
	int hangeul;

	// 헝가리안 표기법
	int i_age;

	// 분명한 변수명
	// 변수명은 의미 있게 무엇을 담을 것이지
	int age;
	int index;


	printf("%% %d, %f,%c \n \\", 12, 12.1, 'c');
	return 0;
}
#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 100 //배열크기
typedef int Element; //스택에 저장되는 데이터의 타입
#include "ArrayStack.h" //스택 연산정의해둔 헤더파일포함

void main()
{
	int A[7] = { 0,1,1,2,3,5,8 }; 
	init_stack(); //스택 초기화


	printf("스택 테스트 \n 입력 데이터: ");
	for (int i = 0; i < 7; i++)
	{
		printf("%d ", A[i]);
		push(A[i]); //스택에 데이터 입력
	}

	printf("\n 스택에서 꺼낸 데이터: ");
	while (!is_empty())  //스택이 공백이 아닐 때까지
		printf("%d ", pop()); //스택에서 데이터 꺼내기
	printf("\n");
}

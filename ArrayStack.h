//스택의 데이터 - 전역 변수로 선언 (element 와 Max_SIZE는 미리 정의되어있어야함
Element data[MAX_SIZE];
int top;

void error(char str[])
{
	printf("%s\n", str);  //오류 처리후 프로그램 종료
	exit(1);
}

//스택의 주요 연산들
void init_stack()  //스택초기화
{
	top = -1;
}

int is_empty()   //스택이 공백 상태이면 1, 공백이 아니면 0을 반환
{
	if (top == -1) return 1;
	else return 0;
}

int is_full()    //스택이 가득찼으면 MAX_SIZE 를 -1로 설정
{
	return (top == MAX_SIZE - 1);
}

void push(Element e)  //스택이 Full 이면 에러메시지 출력
{
	if (is_full()) 
		error("스택이 가득 찼습니다.");
	else data[++top] = e;    //Full 이 아니라면 top 을 1 증가시킨후 데이터를 스택에 저장
}

Element pop()  //스택이 Empty 이면 에러메시지 출력
{
	if (is_empty()) 
		error("스택이 비어 있습니다.");
	else return data[top--];  //Empty 가 아니라면 top 의 데이터를 반환한 후 top 을 1 감소시킴
}

Element peek()  //스택이 Empty 이면 에러메시지 출력
{
	if (is_empty()) 
		error("스택이 비어 있습니다.");
	else return data[top];  //Empty 가 아니라면 top 의 데이터를 반환
}

int size()  //스택에 저장된 데이터의 개수를 반환
{
	return top + 1;
}
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef char name;
typedef int age;
typedef double heigh;

typedef struct ListNode 
{
	name data1;
	age data2;
	heigh data3;
	struct ListNode* link;
}ListNode;


ListNode* insert_first(ListNode* head, name value1, age value2, heigh value3)
{
	ListNode *p = (ListNode*)malloc(sizeof(ListNode));	//(1)
	p->data1 = value1;
	p->data2 = value2;       // (2)
	p->data3 = value3;
	p->link = head;	// 헤드 포인터의 값을 복사	//(3)
	head = p;	// 헤드 포인터 변경		//(4)
	return head;
}

void print_list(ListNode* head)
{
	for (ListNode* p = head; p != NULL; p = p->link)
		printf("%c %d %.1f->", p->data1, p->data2, p->data3);
	printf("NULL \n");
}


// 테스트 프로그램
int main(void)
{
	ListNode* head = NULL;

	head = insert_first(head, 'kim', 34, 1.7);
	print_list(head);
	head = insert_first(head, 'park', 27, 1.2);
	print_list(head);
}
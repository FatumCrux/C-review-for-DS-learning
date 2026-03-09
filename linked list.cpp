#include <stdio.h>
#include <malloc.h>

//定义结构体链表 
struct LNode{
	int data;
	struct LNode* next;
};

int main(){
	struct LNode *head, *middle, *last, *p;//建立结构体指针用于存放LNode节点地址 
	head = (struct LNode*)malloc(sizeof(struct LNode));//动态创建内存空间，空间大小等于LNode大小 ，并将该空间的地址返回给head进行存储，下同 
	middle = (struct LNode*)malloc(sizeof(struct LNode));
	last = (struct LNode*)malloc(sizeof(struct LNode));
	
	head -> data = 10;//对节点数据域进行赋值，下同，->代表对对应节点的数据域进行访问 
	middle -> data = 20;
	last -> data = 30;
	
	head -> next = middle;//建立节点间的链接，将下一个节点的地址赋给该节点的指针域，令该节点的指针指向下一个节点，下同 
	middle -> next = last;
	last -> next = NULL;//空值，不指向任何变量 
	
	//遍历该链表  
	p = head;//令p保存头节点的地址 
	while(p!=NULL){
		printf("This node of the linked list is %d, address is %d\n", p->data, p);
		p = p -> next;
	}
	
	printf("\n\n\n");
	
	struct LNode *s;
	s = (struct LNode*)malloc(sizeof(struct LNode)); 
	s -> data = 15; 
	
	//插入，将s插入到 head与middle之间
	s -> next = head -> next;
	head -> next = s;
	
	p = head;
	while(p!=NULL){
		printf("This node of the linked list is %d, address is %d\n", p->data, p);
		p = p -> next;
	}
	
	printf("\n\n\n");
	
	//删除，将s删去
	head -> next = s -> next;
	free(s);
	
	p = head;
	while(p!=NULL){
		printf("This node of the linked list is %d, address is %d\n", p->data, p);
		p = p -> next;
	}
}

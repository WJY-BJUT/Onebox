#include<stdio.h>
#include<stdlib.h>
typedef struct snode{
	int data;
	struct snode * next;
}node;

node * create_tail(){
	node * H,* p,* s;
	p=(node*)malloc(sizeof(node));
	H=p;
	p->next=NULL;
	scanf("%d",&p->data);
	while(p->data!=-1){
		s=(node*)malloc(sizeof(node));
		scanf("%d",&s->data);
		p->next=s;
		s->next=NULL;
		p=s;
	}
	p->next=NULL;
	return H;
}

void print(node * h){
	node * p=h;
	while(p->next!=NULL){
		printf("%d",p->data);
		p=p->next;
	}
}

int main(){
	node * H=NULL;
	H=create_tail();
	print(H);
	return 0;
}
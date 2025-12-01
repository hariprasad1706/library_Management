//#include"details.h"
void add_new_books(books **ptr)
{
	books *p=(books*)malloc(sizeof(books));
	static int x=1;
	srand(getpid()+(x++));
	int val=rand()%4321+1234;
	p->bookid=val;
	
	printf("book name:");
	scanf(" %s",p->book_name);
	printf("Author name:");
	scanf(" %s",p->au_name);
	printf("quantity:");
	scanf("%d",&p->qty);
	if(*ptr==0)
	{
		p->next=*ptr;
		*ptr=p;
	}
	else
	{
		books *last=*ptr;
		while(last->next!=0)
			last=last->next;

		p->next=last->next;
		last->next=p;
	}	

}

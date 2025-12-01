//#include"details.h"
char update[30],upd;
int book_id;
void upd_book_id(books **ptr,int n)
{
	books *prev,*temp=*ptr;
	//temp=*ptr;
	while(temp!=0)
	{
		if(temp->bookid==n)
		{
			printf("Enter which update book\n");

			printf("* * * * * * * * * * * * * * * * * * * *\n");
			printf("*                                     *\n");
			printf("*    N/n--> Enter the new name        *\n");
			printf("*    I/i--> Enter the new book Id     *\n");
			printf("*                                     *\n");
			printf("* * * * * * * * * * * * * * * * * * * *\n");

			printf("Enter Your Choice : ");	

			scanf(" %c",&upd);
			if((upd=='N')||(upd=='n'))
			{
				printf("Enter The New book Name to change\n");
				scanf("%s",update);
				strcpy(temp->name , update);
				printf("update successfully:\n ");
				break;
			}
			 else if
			{  
				((upd=='i')||(upd=='I'))

					printf("Enter The New  book id To Change\n");
				scanf("%d",&book_id);
				temp->id = book_id;
				printf("update successfully:\n ");
				break;
			}
		

			 else 
			{
				temp=temp->next;
			}


		}
	}
}	
void upd_book_name(books **ptr,char *name)
{
	books *temp=*ptr;
	//temp=*ptr;
	while(temp!=0)
	{
		if(strcmp(temp->name,name)==0)
		{    printf("Enter which update book\n");

			printf("* * * * * * * * * * * * * * * * * * * *\n");
			printf("*                                     *\n");
			printf("*    N/n--> Enter the new name        *\n");
			printf("*    I/i--> Enter the new book Id     *\n");
			printf("*                                     *\n");
			printf("* * * * * * * * * * * * * * * * * * * *\n");
			printf("Enter Your Choice : ");

			scanf(" %c",&upd);
			if((upd=='N')||(upd=='n'))
			{
				printf("Enter The New book Name to change\n");
				scanf("%s",update);
				strcpy(temp->name , update);
				printf("update successfully:\n ");
				break;
			}
			 else if
			{
				((upd=='i')||(upd=='I'))

					printf("Enter The New  book id To Change\n");
				scanf("%d",&book_id);
				temp->id = book_id;
				printf("update successfully:\n ");
				break;
			}

			 else 
			{
				temp=temp->next;
			}


		}
	}
}


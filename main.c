#include"details.h"
#include "add_books.c"
#include"show_books.c"
#include"upd_book.c"
//#include"add_user.c"
int main()
{
	struct st *hptr=0;
	char choice,ch;
	int flag=0,i=1;
	
label:
	printf("\t*********** BOOK MANAGEMENT MENU **********\n");
	printf("\t*  a/A  :Add new user                     *\n");                
	printf("\t*  n/N  :Add new books                    *\n");
	printf("\t*  r/R  :Remove book                      *\n");
	printf("\t*  v/V  :View all books                   *\n");
	printf("\t*  u/U  :Update book details              *\n");
	printf("\t*  s/S  :Search books                     *\n");
	printf("\t*  i/I  :Issue book                       *\n");
	printf("\t*  t/T  :return book                      *\n");
	printf("\t * l/L  :List issued book                 *\n");
	printf("\t*  s/S  :Save                             *\n");
	printf("\t*  e/E  :Exit                             *\n");
	printf("\t*      ----ENTER THE CHOICE:----          *\n");
	printf("\t*******************************************\n");

	printf("Enter the choice: ");
	scanf(" %c",&choice);
	/*&if(choice=='A'||choice=='a')
	{
		add_new_user(&hptr);
		system("clear");
		goto label;
	}*/
        if(choice=='n'||choice=='N')
	{
		add_new_books(&hptr);
		system("clear");
		goto label;
	
	}
	else if(choice=='r'||choice=='R')
	{

		char s[30],name;
		int a,b,d;
		char remove;
		printf("*********************************\n");
		printf("*   >>>>Remove the Book<<<<     *\n");
		printf("*    A/a:Enter Bookid           *\n");
		printf("*    B/b:Enter Book Name        *\n");
		printf("*    D\t:Back to main menu      *\n");
		printf("*********************************\n");
               
	       	printf("Enter your choice:");
		scanf(" %c",&remove);
				
		if((remove=='A')||(remove=='a'))
		{
			printf("Enter the BookId:");
			scanf("%d",&a);
		//	book_id(&hptr);
			
			}
		else if((remove=='B')||(remove=='b'))
                {
                        printf("Enter the Book name:");
                        scanf("%s",s);
                //        book_name(&hptr);
		}
		 else if((remove=='D')||(remove=='d'))
		 {
			 system("clear");
			goto label;
		}
		 else
		{
			printf("Enter valid input\n");
			goto label;
		}

	}
	else if (choice == 'v' || choice == 'v')
	{

		show_books(hptr);
		goto label;
	}
	 else if(choice=='u'||choice=='U')
        {

                char s[30],name;
                int a,b,d;
                char update;
                printf("*********************************\n");
                printf("*   >>>>update the Book<<<<     *\n");
                printf("*    A/a:Enter Bookid           *\n");
                printf("*    B/b:Enter Book Name        *\n");
                printf("*    D\t:Back to main menu      *\n");
                printf("*********************************\n");

                printf("Enter your choice:");
                scanf(" %c",&update);

                if((update=='A')||(update=='a'))
                {
                        printf("Enter the BookId:");
                        scanf("%d",&a);
                     upd_book_id(&hptr,a);

                        }
                else if((update=='B')||(update=='b'))
                {
                        printf("Enter the Book name:");
                        scanf("%s",s);
                      upd_book_name(&hptr,s);
                }
                 else if((update=='D')||(update=='d'))
                 {
                         system("clear");
                        goto label;
                }
		 else
		{
			printf("Enter valid input\n");
			goto label;
		}

}
}


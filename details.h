#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<unistd.h>
typedef struct st
{
   int bookid;
   char book_name[30];
   char au_name[30];
   char issue[30];
   char ret[30];
   int fees;
   int qty;
   struct st *next;
}books;
typedef struct lib
{
	int userid;
	char user_namei[30];
	char user_pass[30];
	char issue[30];
	char due[30];
	char ret[30];
	struct lib *next;

}user;
// void user_add(user **);
 void add_new_books(books **);
void book_id(books **,int,int *);
 void book_name(books **,char *,int *);
 void show_books(books *);
 void upd_book_id(books **,int);
 void upd_book_name(books **,char *);
//void save(books *,char *);
//void file_save(books **,char *,int *);

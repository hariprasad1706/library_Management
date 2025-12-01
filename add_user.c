//#include"details.h"
void add_new_user(user **ptr)
{
	user *p=(user*)malloc(sizeof(user));
        static int x=1;
        srand(getpid()+(x++));
        int val=rand()%4321+1234;
        p->userid=val;

        printf("user name:");
        scanf(" %s",p->user_name);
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


#include <stdio.h>
#include "library.h"
void addBook(struct library l[],int *count)
{
    if(*count<100)
    {
        printf("enter the book id");
        scanf("%d",&l[*count].id);
        printf("enter the book author");
        scanf("%s",l[*count].author);
        printf("enter the book title");
        scanf("%s",&l[*count].title);
        printf("enter the no of copies of the book");
        scanf("%d",&l[*count].copies);
        l[*count].issuedcopies = 0;
        (*count)++;
    }
}
void displayBooks(struct library l[],int count)
{
    printf("Library Records:\n");
    for(int i=0;i<count;i++)
     {
        printf("ID: %d, Author: %s, Title: %s, Copies: %d, issued copies: %d\n",l[i].id,l[i].author,l[i].title,l[i].copies,l[i].issuedcopies);
    }
}void findbooks(struct library l[],int count,int id)
{
    int found=0;
    for(int i=0;i<count;i++)
    {
        if(l[i].id==id)
        {
            printf("ID: %d, Author: %s, Title: %s, Copies: %d, issued copies: %d\n",l[i].id,l[i].author,l[i].title,l[i].copies,l[i].issuedcopies);
            found=1;
            break;
        }
    }
    if(!found)
    {
        printf("Book with ID %d not found.\n",id);
    }
}
void issuebooks(struct library l[],int count,int id)
{
    int found=0;
    for(int i=0;i<count;i++)
    {
        if(l[i].id==id)
        {
            if(l[i].copies>0)
            {
                l[i].copies--;
                l[i].issuedcopies++;
                printf("Book with ID %d issued successfully.\n",id);
            }
            else
            {
                printf("No copies available for book with ID %d.\n",id);
            }
            found=1;
            break;
        }
    }
    if(!found)
    {
        printf("Book with ID %d not found.\n",id);
    }
}
void returnbooks(struct library l[],int count,int id)
{
    int found=0;
    for(int i=0;i<count;i++)
    {
        if(l[i].id==id)
        {
            if(l[i].issuedcopies>0)
            {
                l[i].copies++;
                l[i].issuedcopies--;
                printf("Book with ID %d returned successfully.\n",id);
            }
            else
            {
                printf("No issued copies for book with ID %d.\n",id);
            }
            found=1;
            break;
        }
    }
    if(!found)
    {
        printf("Book with ID %d not found.\n",id);
    }
}
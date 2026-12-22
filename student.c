#include <stdio.h>

#include "studen.h"
void addStudent(struct Students s[],int *count)
{
    if(*count<100)
    {
        printf("enter the student id");
        scanf("%d",&s[*count].id);
        printf("enter the student name");
        scanf("%s",s[*count].name);
        printf("enter the student course");
        scanf("%s",s[*count].course);
            (*count)++;
    }
}
void displayStudents(struct Students s[],int count)
{
    printf("Student Records:\n");
    for(int i=0;i<count;i++)
    {
        printf("ID: %d, Name: %s, Course: %s\n",s[i].id,s[i].name,s[i].course);
    }
}
void found(struct Students s[],int count,int id)
{
    int found=0;
    for(int i=0;i<count;i++)
    {
        if(s[i].id==id)
        {
            printf("ID: %d, Name: %s, Course: %s\n",s[i].id,s[i].name,s[i].course);
            found=1;
            break;
        }
    }
    if(!found)
    {
        printf("Student with ID %d not found.\n",id);
    }
}
void updateStudent(struct Students s[],int count,int id)
{
    int found=0;
    for(int i=0;i<count;i++)
    {
        if(s[i].id==id)
        {
            printf("Enter new name: ");
            scanf("%s",s[i].name);
            printf("Enter new course: ");
            scanf("%s",s[i].course);
            found=1;
            break;
        }
    }
    if(!found)
    {
        printf("Student with ID %d not found.\n",id);
    }
}
void deleteStudent(struct Students s[],int *count,int id)
{
    int found=0;
    for(int i=0;i<*count;i++)
    {
        if(s[i].id==id)
        {
            for(int j=i;j<*count-1;j++)
            {
                s[j]=s[j+1];
            }
            (*count)--;
            found=1;
            break;
        }
    }
    if(!found)
    {
        printf("Student with ID %d not found.\n",id);
    }
}
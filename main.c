#include <stdio.h>
#include "studen.h"
#include "library.h"
int main()
{
    int choice,ch,choice1;
    int count = 0,c=0;
    struct Students students[100];
    struct library books[100];
    do
    {
        printf("Welcome to the campus connect\n");
        printf("1. students record Option 1\n");
        printf("2.library management  Option 2\n");
        printf("3. expense tracker option 3\n");
        printf("4 assignment deadline tracker option4\n");
        printf("5 exit option5\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch(choice)
        {
         case 1:
                printf("\nStudent Records Selected!\n");
                do{

                printf("1. Add Student\n");
                printf("2. Display Students\n");
                printf("3. Find Student\n");
                printf("4. Update Student\n");
                printf("5. Delete Student\n");
                printf("6. enter ur choice\n");
                scanf("%d",&choice1);
                switch(ch)
                {
                    case 1:
                        addStudent(students,&count);
                        break;
                    case 2:
                        displayStudents(students,count);
                        break;
                    case 3:
                        int id;
                        printf("Enter student ID to find: ");
                        scanf("%d", &id);
                        found(students,count,id);
                        break;
                        case 4:
                        printf("Enter student ID to update: "); 
                        scanf("%d", &id);
                        updateStudent(students,count,id);
                        break;
                        case 5:
                        printf("Enter student ID to delete: ");
                        scanf("%d", &id);
                        deleteStudent(students,&count,id);
                        break;
                    default:
                        printf("Invalid choice! Please try again.\n");
                }
            }
                while(ch<=5);
                break;
                


            case 2:
                printf("\nLibrary Management Selected!\n");
                printf("1. Add Book\n");
                printf("2. Display Books\n");
                printf("3. Find Book\n");
                printf("4. issue Book\n");
                printf("5. return Book\n");
                do{
                printf("6. enter ur choice\n");
                scanf("%d",&ch);
            switch(ch)
            {
                case 1:
                addBook(books,&c);
                break;
                case 2:
                displayBooks(books,c);
                break;
                case 3:
                int id;
                printf("Enter book ID to find: ");
                scanf("%d", &id);
                findbooks(books,c,id);
                break;
                case 4:
                printf("Enter book ID to issue: ");
                scanf("%d", &id);
                issuebooks(books,c,id);
                break;
                case 5:
                printf("Enter book ID to return: ");    
                scanf("%d", &id);
                returnbooks(books,c,id);
                break;
                default:        
                printf("Invalid choice! Please try again.\n");
                break;
                }
            }
                while(ch<=5);
                                break;


            
        }

    }
    while(choice<=2);
    return 0;
}

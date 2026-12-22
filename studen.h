struct Students
{
    int id;
    char name[50];
    char course[50];
};
//function declaration
void addStudent(struct Students s[],int *count);
void displayStudents(struct Students s[],int count);
void found(struct Students s[],int count,int id);
void updateStudent(struct Students s[],int count,int id);
void deleteStudent(struct Students s[],int *count,int id);
struct library
{
    int id;
    char author[100];
    char title[100];
    int copies;
    int issuedcopies;
};
void addBook(struct library l[],int *count);
void displayBooks(struct library l[],int count);
void findbooks(struct library l[],int count,int id);
void issuebooks(struct library l[],int count,int id);
void returnbooks(struct library l[],int count,int id);

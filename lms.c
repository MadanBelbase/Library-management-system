#include<stdio.h>
#include<stdlib.h>
#include<string.h>
// define sturucture
struct book
{
    int id;
    char bookname[20];
    char authorname[20];
}b;
struct students
{   int id;
    char name[20];
    char class[20];
    char bookname[20];

}s;
// Function prototypes
void addbook();
void booklist();
void removebook();
void issuebook();
void issuedbooklist();
 int main()
 {
    int choice;
// different case
    printf("***Library Management System***");
        printf("\n1.add book");
        printf("\n2.book list");
        printf("\n3.remove book");
        printf("\n4.issue book");
        printf("\n5.issued book");
        printf("\n6.exit");
        printf("\nenter the choice");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1: 
            addbook();
              break;

            case 2:
            booklist();
             break;

            case 3:
            removebook();
             break;

            case 4: 
            issuebook();
             break;

            case 5: 
            issuedbooklist();
             break;

            case 6: exit(0);
             defult: printf("wrong choice");


        } 
        return 0;
 }
//
    void addbook() 
    {
    FILE *fp;
    fp = fopen("books.txt", "a");

    if (fp == NULL) {
        printf("Error opening file.\n");
        return;
    }

    printf("Enter book ID: ");
    scanf("%d", &b.id);
    printf("Enter book name: ");
    scanf("%s", b.bookname);
    printf("Enter author name: ");
    scanf("%s", b.authorname);
    fprintf(fp, "%d %s %s\n", b.id, b.bookname, b.authorname);
    printf("book added Successfully");
    fclose(fp);
}
//
 void booklist()
  {
    FILE *fp;
    fp = fopen("books.txt", "a");

    if (fp == NULL) 
    {
        printf("Error opening file.\n");
        return;
    }
    printf("Book list:\n");
 fread(&b,sizeof(b),1,fp);
    {
         printf("ID: %d\n, Name: %s\n, Author: %s\n", b.id, b.bookname, b.authorname);
    }
    fclose(fp);
   

 }
 void removebook()
{
     FILE *fp;
    fp = fopen("books.txt", "a");

    if (fp == NULL) 
    {
        printf("Error opening file.\n");
        return;
    }
    printf("enter book name");



}
void issuebook()
{   
    FILE *fp;
   int f;
    printf("Enter Book id to issue: ");
    scanf("%d", &s.id);
     //Check if we have book of given id
    fp = fopen("books.txt", "rb");
      while(fread(&b, sizeof(b), 1, fp) == 1)
    {

        if(b.id == s.id)
        {
            strcpy(s.bookname , b.bookname);
            f=1;
            break;
        }
    }

    if(f==0)
    {
        printf("No book found with this id\n");
        printf("Please try again...\n\n");
        return;
    }

    fp = fopen("issue.txt", "ab");

    printf("Enter id: ");
    scanf("%d",&s.id);

    printf("Enter Student name: ");
    fflush(stdin);
    gets(s.name);

    printf("Enter Student class: ");
    fflush(stdin);
    gets(s.class);

    printf("Book Issued Successfully\n\n");

    fwrite(&s, sizeof(s), 1, fp);
    fclose(fp);
}
void issuedbooklist()
{ 
    FILE *fp;
    printf("<== Book Issue List ==>\n\n");
    printf("%%s%s%s", "S.id","s.name","s.class");

    fp = fopen("issue.txt", "rb");
    while(fread(&s, sizeof(s), 1, fp) == 1)
    {
        printf("%d%s%s\n", s.id, s.name, s.class);
    }

    fclose(fp);

}


#include<stdio.h>
#include "resume.h"
#include "file.h"
int main()
{
    nresumes nres;
    intial(&nres);
    int choice;
    do{
    printf(">>>Welcome to Resume Maker<<<\n");
    printf("1.Create Resume\n");
    printf("2.Save & Download Resume\n");
    printf("3.View all data\n");
    printf("4.Exit\n");
    printf("Enter a choice\n");
    scanf("%d",&choice);
    switch(choice)
    {
        case 1:create_res(&nres);
               break;
        case 2:convert_latex(&nres);
               break;
        case 3:view_data(&nres);
               break;
        case 4:
                break;
        default:printf("Invalid Option\n");
    }
   }
    while(choice!=4);
}

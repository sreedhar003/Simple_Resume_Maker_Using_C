#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<unistd.h>
#include<ctype.h>
#include "resume.h"

int s1=0,s2=0,s3=0;
void intial(nresumes *nres)
{
    nres->resume_count=0;
}
void create_res(nresumes *nres)
{
    int ch;
    do{
    printf("Choose the steps to prepare resume(Tip : Go in an order to prevent the confusion)\n");
    printf("1.Basic Details\n");
    printf("2.Experience Details\n");
    printf("3.Educational Details\n");
    printf("4.Store the Details\n");
    printf("5.Back (One more step to get resume)\n");
    printf("Enter your choice\n");
    scanf(" %d",&ch);
    switch(ch)
    {
        case 1: basic_details(nres);
                break;
        case 2: experience_details(nres);
                break;
        case 3: educational_details(nres);
                break;
        case 4: store_details(nres);
                break;
        case 5: printf("Returning to main...\n");
                return;
        default:printf("Invalid Option\n");
    }
}while(ch!=5);    

}
void view_data(nresumes *nres)
{
    if(nres->resume_count==0)
    {
     printf("Atleast create one resume to view the data\n");
     return;
    }
    for(int i=0;i<nres->resume_count;i++)
    {
        printf("-------------------Resume %d---------------------\n",i+1);
        printf("Name       : %s\n", nres->res[i].name);
        printf("Phone      : %s\n", nres->res[i].phone);
        printf("Email      : %s\n", nres->res[i].mail);
        printf("Designation: %s\n", nres->res[i].desig);
        printf("State      : %s\n", nres->res[i].state);
        printf("Address    : %s\n", nres->res[i].address);
        printf("Languages  : %s\n", nres->res[i].lang);
        printf("Skills     : %s\n", nres->res[i].skills);
        printf("Profile    : %s\n\n",nres->res[i].profile);
        printf("Experience : %s (%s)\n", nres->res[i].roleexp, nres->res[i].expperiod);
        printf(" - %s\n\n", nres->res[i].expdesc);

        printf("Education:\n");
        printf(" ==>Degree        : %s  %s  |%s\n", nres->res[i].deg, nres->res[i].dopd, nres->res[i].degdesc);
        printf(" ==>Pre-University:   %s %s | %s\n", nres->res[i].preu, nres->res[i].preud, nres->res[i].preudesc);
        printf(" ==>High School   :   %s %s | %s\n", nres->res[i].hs, nres->res[i].hspd, nres->res[i].hsdesc);
        printf("--------------------------------------------------------\n");
    }

}

//....................Defined Functions...........................................................
char name[20],phone[12],mail[20],desig[20],state[20],address[40],skills[20],lang[50],profile[250];
char roleexp[30],expperiod[30],expdesc[50];
char deg[50],dopd[30],degdesc[30];
char preu[50],preud[30],preudesc[30];
char hs[50],hspd[30],hsdesc[30];
void basic_details(nresumes *nres)
{
    char ch;
    int retrn=0;

    do{
        int ret;
       do{  
      ret=0;
      printf("%s",ret==0 ?">>Enter name<<\n":">>Re-enter name<<\n");
      scanf(" %[^\n]",name);//Reading Name
      ret=name_invalid(name);
    if(ret==1)
      printf("❗Enter a valid Name\n");  
    } while(ret);

    ret=0;
    do{
    printf("%s", ret==0?">>Enter your 📞 number<<\n":"Re-enter 📞 number\n");
    scanf("%s",phone); //Reading phone
    ret=mob_invalid(phone);
    if(ret==1)
     printf("❗Enter a Valid mobile number\n");
  }while(ret);

    ret=0;
  do{
    printf("%s", ret==0?">>Enter email ✉ id<<\n":">>Re-enter email id<<\n");
    scanf("%s",mail);
    ret=mail_invalid(mail);
    if(ret==1)
     printf("❗Enter a valid mail id\n");
  }
  while(ret);
    printf(">>Enter your Designation 💼<<\n");
    scanf(" %[^\n]",desig);
    printf(">>Enter your State<<\n");
    scanf(" %[^\n]",state);
    printf(">>Enter your Address<<\n");
    scanf(" %[^\n]",address);
    printf(">>Enter the Languages that you know<<\n");
    scanf(" %[^\n]",lang);
    printf(">>Enter the Skills that you know<<\n");
    scanf(" %[^\n]",skills);
    printf(">>Describe the profile Summary in 200 words<<\n");
    scanf(" %[^\n]",profile);
    printf("Do you wnat to proceed next(y/n)...\n");
    scanf(" %c",&ch);
    if(ch=='y'||ch=='Y')
    {
     retrn=1;
     s1=1;
     printf("Basic Details completed✅.....\n");
    }
    else
    {
      retrn=0;
    }
   }
    while(retrn==0);
    
}
void experience_details(nresumes *nres)
{
    char ch,ret=0;
    
    
    do{
    printf(">>Enter your recent role<<\n");
    scanf(" %[^\n]",roleexp);
    printf(">>Enter your Experience period<<\n");
    scanf(" %[^\n]",expperiod);
    printf(">>Enter your role description<<\n");
    scanf(" %[^\n]",expdesc);
    printf("Do you wnat to proceed next(y/n)...\n");
    scanf(" %c",&ch);
    if(ch=='y'||ch=='Y')
    {
     ret=1;
     s2=1;
     printf("Experience Details completed✅.....\n");
    }
    else
    {
      ret=0;
    }
   }
    while(ret==0);
    
}
void educational_details(nresumes *nres)
{
    char ch,ret=0; 
    do{
    printf(">>Enter your recent Degree<<\n");
    scanf(" %[^\n]",deg);
    printf(">>Enter your Degree date of passing<<\n");
    scanf(" %[^\n]",dopd);
    printf(">>Enter the skills gained through this Degree<<\n");
    scanf(" %[^\n]",degdesc);
    printf(">>Enter your Pre University name<<\n");
    scanf(" %[^\n]",preu);
    printf(">>Enter your PU(pre university) date of passing<<\n");
    scanf(" %[^\n]",preud);
    printf(">>Enter the skills gained through PU Course<<\n");
    scanf(" %[^\n]",preudesc);
    printf(">>Enter your High scool name<<\n");
    scanf(" %[^\n]",hs);
    printf(">>Enter your High School date of passing<<\n");
    scanf(" %[^\n]",hspd);
    printf(">>Enter the skills gained in High School<<\n");
    scanf(" %[^\n]",hsdesc);
    printf("Do you wnat to proceed next(y/n)...\n");
    scanf(" %c",&ch);
    if(ch=='y'||ch=='Y')
    {
     ret=1;
     s3=1;
    printf("Educational Details completed✅.....\n");
    }
    else
    {
      ret=0;
    }
 }
    while(ret==0);

}
void store_details(nresumes *nres)
{
    if(s1&&s2&&s3)
    {
    printf("Processing to store the info....\n");
    
//Basic Details
    strcpy(nres->res[nres->resume_count].name,name);
    strcpy(nres->res[nres->resume_count].phone,phone);
    strcpy(nres->res[nres->resume_count].mail,mail);
    strcpy(nres->res[nres->resume_count].desig,desig);
    strcpy(nres->res[nres->resume_count].state,state);
    strcpy(nres->res[nres->resume_count].address,address);
    strcpy(nres->res[nres->resume_count].lang,lang);
    strcpy(nres->res[nres->resume_count].skills,skills);
    strcpy(nres->res[nres->resume_count].profile,profile);
//Exp Details
    strcpy(nres->res[nres->resume_count].roleexp,roleexp);
    strcpy(nres->res[nres->resume_count].expperiod,expperiod);
    strcpy(nres->res[nres->resume_count].expdesc,expdesc);
//Educational Details    
    strcpy(nres->res[nres->resume_count].deg,deg);
    strcpy(nres->res[nres->resume_count].dopd,dopd);
    strcpy(nres->res[nres->resume_count].degdesc,degdesc);
    strcpy(nres->res[nres->resume_count].preu,preu);
    strcpy(nres->res[nres->resume_count].preud,preud);
    strcpy(nres->res[nres->resume_count].preudesc,preudesc);
    strcpy(nres->res[nres->resume_count].hs,hs);
    strcpy(nres->res[nres->resume_count].hspd,hspd);
    strcpy(nres->res[nres->resume_count].hsdesc,hsdesc);
    nres->resume_count++;
    sleep(1);
    printf("Stored Successfully\n");
    }
    else
    {
        printf("One of the step is missed complete it to store the details\n");
        printf("Incompleted steps are...\n");
        if(s1==0)
         printf("Basic Details are not completed\n");
        if(s2==0)
         printf("Experience Details are not completed\n");
        if(s3==0)
         printf("Eduacational Details are not completed\n");
        printf("\n");
    }

}
//......................Appendix validation for name,mobile,email;
int name_invalid(const char *name)
{
  int invalid=0;
  int len=strlen(name);
    for(int i=0;i<len;i++)
    {
        if(name[i]==' ')
        {
            continue;
        }
    if(!isalpha(name[i]))
    {
      invalid=1;
      break;
    }
 }
 return invalid;

}
//-------------------------Mobile Validation
int mob_invalid(const char *mob)
{
  int i;
    for(i=0;i<10;i++)
    {
      if(!isdigit(mob[i]))
      {
        return 1;//Invalid

      }
    }
    if(strlen(mob)!=10)
    {
      return 1;//Invalid
    }
    return 0;//Valid
}
//--------------------------------- MAIL Validation
int mail_invalid(const char * mail)
{
  int invalid=0;
  if(mail[0]=='@' || mail[strlen(mail)-1]=='.')
      invalid=1;
    else
     invalid=0;
    int atc=0,dtc=0,start1=0,start2=0;
    int j=0;
    while(mail[j]!='\0')
    {
      if(mail[j]=='@')
      {
      atc+=1;
      j++;
      continue;
      }
      if(mail[j]=='.')
      {
      dtc+=1;
      j++;
      continue;
      }
      if(mail[j]>='0' && mail[j]<='9')
      {
         j++;
        continue;
      }
      if(mail[j]>='A' && mail[j]<='Z')
      {
        invalid=1;
        break;
      }
      j++;
    }
    for(int i=0;mail[i]!='@';i++)
    {
      start1=i;
      if(mail[i]=='.')
      {
        continue;
      }
      if(!isalnum(mail[i]))
      {
        invalid=1;
        break;
      }
    }
    for(int i=start1+2;mail[i]!='.';i++)
    {
      start2=i;
      if(!isalpha(mail[i]))
      {
        invalid=1;
        break;
      }
    }
    for(int i=start2+2;i<strlen(mail);i++)
    {
      if(!isalpha(mail[i]))
      {
        invalid=1;
        break;
      }
    }
    if(atc>1 && dtc>3)
     invalid=1;
    return invalid;
}

#ifndef RESUME_H
#define RESUME_H

typedef struct{
    char name[20],phone[12],mail[20],desig[20],state[20],address[40],skills[20],lang[50],profile[250];
    char roleexp[30],expperiod[30],expdesc[50];
    char deg[50],dopd[30],degdesc[30];
    char preu[50],preud[30],preudesc[30];
    char hs[50],hspd[30],hsdesc[30];

} resume;

typedef struct{
    int resume_count;
    resume res[50];
}nresumes;


void intial(nresumes *nres);
void create_res(nresumes *nres);
//Under create_res
void basic_details(nresumes *nres);
void experience_details(nresumes *nres);
void educational_details(nresumes *nres);
void store_details(nresumes *nres);
//For Viewing Data
void view_data(nresumes *nres);
//Appendix-Validation for name,phone,email
int name_invalid(const char *name);
int mob_invalid(const char *mob);
int mail_invalid(const char * mail);



#endif
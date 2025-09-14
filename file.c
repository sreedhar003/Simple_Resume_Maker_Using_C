#include<stdio.h>
#include<stdlib.h>
#include "file.h"
#include<string.h>
#include "resume.h"

void convert_latex(nresumes *nres)
{
    char fil[50];
    if(nres->resume_count == 0) {
        printf("No resume data available. Please create and store details first.\n");
        return;
    }
    printf("Enter a file name only\n");
    scanf("%s",fil);
    strcat(fil,".tex");

    FILE *fp = fopen(fil, "w");
    if(fp == NULL) {
        printf("Error creating LaTeX file.\n");
        return;
    }

    resume *r = &nres->res[nres->resume_count - 1]; // latest resume

    fprintf(fp, "%% Auto-generated Resume\n");
    fprintf(fp, "\\documentclass[11pt]{article}\n");
    fprintf(fp, "\\usepackage[margin=1in]{geometry}\n");
    fprintf(fp, "\\usepackage{titlesec}\n");
    fprintf(fp, "\\usepackage{enumitem}\n");
    fprintf(fp, "\\usepackage[hidelinks]{hyperref}\n");
    fprintf(fp, "\\pagenumbering{gobble}\n\n");

    // Title (Name + Contact Info)
    fprintf(fp, "\\begin{document}\n");
    fprintf(fp, "\\begin{center}\n");
    fprintf(fp, "{\\LARGE \\textbf{%s}}\\\\[0.2cm]\n", r->name);
    fprintf(fp, "%s \\\\ %s \\\\ %s \\\\ %s\n", r->desig, r->phone, r->mail, r->state);
    fprintf(fp, "\\end{center}\n");
    fprintf(fp, "\\vspace{0.3cm}\n");

    // Profile Summary
    fprintf(fp, "\\section*{Profile Summary}\n");
    fprintf(fp, "%s\n", r->profile);

    // Skills & Languages
    fprintf(fp, "\\section*{Skills and Languages}\n");
    fprintf(fp, "\\begin{itemize}[leftmargin=1.5em]\n");
    fprintf(fp, "  \\item \\textbf{Skills:} %s\n", r->skills);
    fprintf(fp, "  \\item \\textbf{Languages:} %s\n", r->lang);
    fprintf(fp, "\\end{itemize}\n");

    // Experience
    fprintf(fp, "\\section*{Experience}\n");
    fprintf(fp, "\\textbf{%s} (%s)\\\\\n", r->roleexp, r->expperiod);
    fprintf(fp, "\\begin{itemize}[leftmargin=1.5em]\n");
    fprintf(fp, "  \\item %s\n", r->expdesc);
    fprintf(fp, "\\end{itemize}\n");

    // Education
    fprintf(fp, "\\section*{Education}\n");
    fprintf(fp, "\\textbf{%s} (%s) \\\\ %s \\\\[0.2cm]\n", r->deg, r->dopd, r->degdesc);
    fprintf(fp, "\\textbf{%s} (%s) \\\\ %s \\\\[0.2cm]\n", r->preu, r->preud, r->preudesc);
    fprintf(fp, "\\textbf{%s} (%s) \\\\ %s\n", r->hs, r->hspd, r->hsdesc);

    fprintf(fp, "\\end{document}\n");
    fclose(fp);

    printf("Resume exported successfully to resume.tex!\n");
    printf("Note: After .tex created successfully enter pdflatex filename.tex to get the resume in a pdf manner\n");
}

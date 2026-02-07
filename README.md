# C Resume Maker

## Description
The **C Resume Maker** is a console-based application developed in C that allows users to create professional resumes automatically. 
It collects personal and professional information and generates a LaTeX `.tex` file, which can then be compiled into a PDF. 
This project is ideal for students and job seekers who want a quick and formatted resume without manual editing.

## Features
- Collects user information:
  - Name, email, phone, address
  - Education
  - Skills
  - Work experience
- Generates a **LaTeX `.tex` file** for the resume
- Optionally compiles the `.tex` file into a **PDF**
- Supports multiple resume generation with different filenames
   
## How It Works
1. Run the program in a terminal.
2. Enter the required personal and professional details as prompted.
3. The program writes a `.tex` file with proper LaTeX formatting.
4. Optionally, run `pdflatex` to generate a PDF version of the resume.

## Technologies Used
- **C Programming Language** – for input handling and file creation
- **LaTeX** – for resume formatting and PDF generation
- **System Commands** – to compile LaTeX into PDF (`pdflatex`)


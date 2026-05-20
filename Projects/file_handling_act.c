#include <stdio.h>

int main() {
    // my variabless
    char name[50] = "Aaron Rafael";
    int age = 19;
    char program[50] = "DIT";
    char section[20] = "1-1";

    // the file pointer type shi
    FILE *fp;

    // creates and open files for writing
    fp = fopen("Aaron_Rafael.txt", "w");
    
    // write data to file using fprintf
    fprintf(fp, "%s|%d|%s|%s\n", name, age, program, section);

    // close file after writing
    fclose(fp);

    // reopen file for reading
    fp = fopen("Aaron_Rafael.txt", "r");
    

    // variables to store read data
    char r_name[50];
    int r_age;
    char r_program[50];
    char r_section[20];

    // read data using fscanf
    fscanf(fp, "%[^|]|%d|%[^|]|%s", r_name, &r_age, r_program, r_section);

    // display contents in terminal
    printf("File Contents:\n");
    printf("Name: %s\n", r_name);
    printf("Age: %d\n", r_age);
    printf("Program: %s\n", r_program);
    printf("Section: %s\n", r_section);

    // close file after reading
    fclose(fp);

    return 0;
}
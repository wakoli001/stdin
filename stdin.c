// Online C compiler to run C program online
#include <stdio.h>

int main() {
    // Write C code here

    printf("Try programiz.pro\n");
    int age, passcode;
    char name[30], school[30], course[30];
    float height;

    //Print the promt to the user to give his or her detais

    printf("Enter your Name :");
    fgets(name, 30, stdin);

    printf("Enter your school :");
    fgets(school, 30, stdin);

    printf("Enter Course Of Study :");
    fgets(course, 30, stdin);

    printf("\nEnter Your Age : ");
    scanf("%d", &age);

    printf("Enter Your Height in metrers : ");
    scanf("%f", &height);


    //now print out the details given using standard outpuit or the terminal

    printf("\nName : %s", name);

    printf("\nSchool : %s ", school);

    printf("\nCourse/Major ; %s", course);

    printf("\nAge : %d", age);

    printf("\nHeight : %3f", height);


    printf("\n\ndetails printed successfully..");

    return 0;
}

*/Program(33) - Write a program using a structure to store the details of a student , including roll number ,and marks in three subjects . Accept the input from the user , calculate the total and average of the marks , and display the student's details , total marks, and average marks*/

#include <stdio.h>

struct student
{
 int roll_no;
 char name[50];
 float marks1, marks2, marks3;
 float total, average;
};
int main()
{
struct student s;

printf("Enter Roll Number: ");
scanf("%d" ,&s.roll_no);

printf("Enter Student Name: ");
scanf("%[^\n]" ,s.name);
printf("Enter marks for subject1:");
scanf("%f" ,&s.marks1);
printf("Enter marks for subject2:");
scanf("%f" ,&s.marks2);
printf("Enter marks forsubject3: ");
scanf("%f" ,&s.marks3);

s.total = s.marks1 + s.marks2 + s.marks3;
s.average = s.total / 3;
printf("\n-----Student Details------\n");
printf("Roll Number : %d\n" ,s.roll_no);
printf("Name         :%s\n" ,s.name);
printf("subject1  : %2f\n" , s.marks1);
printf("subject2  :%2f\n"  , s.marks2);
printf("subject3  :%2f\n"  , s.marks3);
printf("Total Marks : %2f\n" , s.total);
printf("average  :%2f\n" , s.average);

return 0;
}

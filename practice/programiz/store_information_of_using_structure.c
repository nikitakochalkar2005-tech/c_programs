#include <stdio.h>
typedef struct store_information_of_using_structure
{
    char name[50];
    int roll_number;
    float marks;
} student;

student nikita = {
    .name = "nikita",
    .roll_number = 49,
    .marks = 7.2};

int main(void)
{
    student nikku = {0};
    printf("enter a student name ");
    scanf("%49s", nikku.name);
    printf("enter a student roll number ");
    scanf("%i", &nikku.roll_number);
    printf("enter a student mark ");
    scanf("%f", &nikku.marks);
    printf("name of a student is =  %s\n", nikku.name);
    printf("roll of a student is =  %i\n", nikku.roll_number);
    printf("mark of student is =  %2f\n", nikku.marks);
    printf("===================student nikita information===============\n ");
    printf("Name: %s\n", nikita.name);
    printf("Roll number: %d\n", nikita.roll_number);
    printf("Marks: %.1f\n", nikita.marks);
    return 0;
}

#include <stdio.h>
struct Subject
{
    double marks;
    int code;
    char *name;
    char *teacher_name;
    char grade;
};
struct Student
{
    char *name;
    int roll_number;
    int year;
    struct Subject subject;
};
int main(void)
{

    struct Subject math = {
        .marks = 90.4,
        .code = 120,
        .name = "math",
        .teacher_name = "Dheshmukh",
        .grade = 'A'};

    struct Student nikita = {
        .name = "nikita",
        .roll_number = 49,
        .year = 2,
        .subject = math};

    printf("%s\n", nikita.name);
    printf("%i\n", nikita.roll_number);
    printf("%i\n", nikita.year);
    printf("%.2f\n", nikita.subject.marks);
    printf("%i\n", nikita.subject.code);
    printf("%s\n", nikita.subject.name);
    printf("%s\n", nikita.subject.teacher_name);
    printf("%c\n", nikita.subject.grade);

    return 0;
}

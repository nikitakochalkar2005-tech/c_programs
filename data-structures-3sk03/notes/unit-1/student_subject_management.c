#include <stdio.h>

typedef struct
{
    char *subject_name;
    int subject_code;
    char *subject_teacher;
    int subject_mark;
    char subject_grade;
} subject;

typedef struct
{
    int student_roll_number;
    int student_enrollment_number;
    char *subject;
} student;

int main(void)
{

    subject math =
        {
            .subject_name = "math",
            .subject_code = 120,
            .subject_teacher = "vaishali",
            .subject_mark = 67,
            .subject_grade = 'A',
    };

    student nikita =
        {
            .student_roll_number = 49,
            .student_enrollment_number = 1155,
            .subject = "math",
    };
    printf("%s\n", nikita.subject);
    printf("%s\n", math.subject_name);
    printf("%d\n", math.subject_code);
    printf("%s\n", math.subject_teacher);
    printf("%d\n", math.subject_mark);
    printf("%c\n", math.subject_grade);

    return 0;
}

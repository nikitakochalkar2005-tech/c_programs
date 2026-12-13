
class Student:
    def __init__(self, name, roll_number, mark):
       self.name = name
       self.roll_number = roll_number
       self.mark = mark

student1 = Student("nikita",48,769)
print(student1.name)
print(student1.roll_number)
print(student1.mark)

student_list = []
number_of_students = int(input("enter the number of students:"))
for index in range(number_of_students):
    name = input("enter a name of student:")
    roll_number = int(input("enter a roll number of student:"))
    mark = int(input("enter a mark of student:"))
    student = Student(name, roll_number, mark)
    student_list.append(student)
print("\n--- Sabhi Students ki List ---")
for s in student_list:
    if s.name.isalpha():
        print(f"Name: {s.name}")
    else:
        print(f"invalid name: {s.name}")
    if s.name.isdigit():
        print(f" Roll No: {s.roll_number}")
    if s.name.isalnum():
        print(f" mark {s.mark}")
   
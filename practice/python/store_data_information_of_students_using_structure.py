class Student:
    def __init__(self, name, roll_number, mark):
       self.name = name
       self.roll_number = roll_number
       self.mark = mark
   
students = []

def student_information(name, roll_number, mark):
  Student_data = Student(name,roll_number, mark)
  students.append(Student_data)
  return Student_data

student_information("nikita",48,769)
student_information("rahul",49,800)
student_information("priya",50,750)
for student in students:
   if student.name.isalpha():
      print(f"Name: {student.name}")
   if student.roll_number.isdigit():
      print(f"Roll Number: {student.roll_number}")
   if student.mark.isdigit():
      print(f"Mark: {student.mark}")

    
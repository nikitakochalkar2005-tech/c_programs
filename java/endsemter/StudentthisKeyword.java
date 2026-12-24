class StudentthisKeyword{
   int studentRollNumber;
   String studentName;
   void studentDetails(String studentName, int studentRollNumber){
      this.studentName = studentName;
      this.studentRollNumber = studentRollNumber;
   }
   void display(){
      System.out.println("student name is = "+studentName);
      System.out.println("student roll number is = "+studentRollNumber);
   }
   public static void main(String args[]){
      StudentthisKeyword details = new StudentthisKeyword();
      details.studentDetails("nikita",48);
      details.display();
   }
}
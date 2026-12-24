enum WeekDay{
    SUNDAY("Sun"),MONDAY("Moon"),TUESDAY("Mars"),WEDNESDAY("Mercury"),THURSDAY("Jupiter"),FRIDAY("Venus"),SATURDAY("Saturn");
   final private String description;
   WeekDay(String description){
    this.description = description;
   }
   public String getDescription(){
    return description;
   }
}

class copyEnumration{
    public static void main(String args[]){
        for(WeekDay day : WeekDay.values()){
            System.out.println(day.getDescription()+" "+day.name());
        }
    }
}
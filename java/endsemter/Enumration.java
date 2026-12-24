enum WeekDay{
    SUNDAY("Sun"),MONDAY("Moon"),TUESDAY("Mars"),WEDNESDAY("Mercury"),THURSDAY("Jupiter"),FRIDAY("Venus"),SATURDAY("Saturn");

    private final String description;

    WeekDay(String description){
        this.description = description;
    }

    public String getDescription(){
        return description;
    }
}

class Enumration{
    public static void main(String args[]){
        // System.out.println("+-------------+-----------+");
        // System.out.printf("| %-11s | %-9s |%n", "Description", "WeekDay");
        // System.out.println("+-------------+-----------+");
        for(WeekDay status: WeekDay.values()){
            System.out.printf("| %-11s | %-9s |%n",
                    status.getDescription(), status.name());
        }
        System.out.println("+-------------+-----------+");
    }
}
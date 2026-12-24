
public class Worker {

    double wagePerDayInRupees;
    double numberOfWorkingDays;

    void setWage(double wage) {
        this.wagePerDayInRupees = wage;
    }

    void setNumberOfWorkingDays(double numberOfWorkingDays) {
        this.numberOfWorkingDays = numberOfWorkingDays;
    }

    double calculatePayment() {
        double totalPayment = this.wagePerDayInRupees * this.numberOfWorkingDays;
        return totalPayment;
    }

    public static void main(String[] args) {
        Worker yoshita = new Worker();
        yoshita.wagePerDayInRupees = 1000.0;
        //yoshita.setWage(2000.0);
        yoshita.numberOfWorkingDays = 15.0;
        //yoshita.setNumberOfWorkingDays(30.0);
        double totalPayment = yoshita.calculatePayment();
        System.out.println("yoshita");
        System.out.println("wage in per day in ruppes:"+yoshita.wagePerDayInRupees);
        System.out.println(yoshita.numberOfWorkingDays);
        System.out.println(totalPayment);
    }

}

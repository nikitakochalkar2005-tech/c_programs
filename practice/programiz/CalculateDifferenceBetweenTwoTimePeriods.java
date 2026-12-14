
class TimePeriod {

    int hour;
    int minutes;
    double second;
}

class CalculateDifferenceBetweenTwoTimePeriods {

    /**
     * @brief this function calculates the difference between two time periods
     * @param firstTimePeriod the first time period
     * @param secondTimePeriod the second time period
     * @return the difference between two time periods
     */
    static TimePeriod difference(TimePeriod firstTimePeriod, TimePeriod secondTimePeriod) {
        TimePeriod subtract = new TimePeriod();
        if (secondTimePeriod.second > firstTimePeriod.second) {
            firstTimePeriod.minutes = firstTimePeriod.minutes - 1;
            firstTimePeriod.second = firstTimePeriod.second + 60;
        }
        if (secondTimePeriod.minutes > firstTimePeriod.minutes) {
            firstTimePeriod.hour = firstTimePeriod.hour - 1;
            firstTimePeriod.minutes = firstTimePeriod.minutes + 60;
        }
        subtract.hour = firstTimePeriod.hour - secondTimePeriod.hour;
        subtract.minutes = firstTimePeriod.minutes - secondTimePeriod.minutes;
        subtract.second = firstTimePeriod.second - secondTimePeriod.second;
        return subtract;
    }

    public static void main(String[] args) {
        TimePeriod firstTime = new TimePeriod();
        firstTime.hour = 14;
        firstTime.minutes = 30;
        firstTime.second = 15;
        TimePeriod secondTime = new TimePeriod();
        secondTime.hour = 12;
        secondTime.minutes = 6;
        secondTime.second = 4;
        TimePeriod result = difference(firstTime, secondTime);
        System.out.println("hour " + result.hour + "|" + " minutes " + result.minutes + "|" + " second " + result.second + "|");
    }
}

#include <stdio.h>
typedef struct calculate_difference_between_two_time_periods
{
    int hours;
    int minutes;
    double second;
} time_periods;

/**
 * @brief this function calculate difference between two time period
 * @param first_time_period: pahila time period
 * @param second_time_period: second time period
 * @return subtract
 */

time_periods difference_between_two_time_period(time_periods first_time_period, time_periods second_time_period)
{
    time_periods subtract = {};
    if (second_time_period.second > first_time_period.second)
    {
        first_time_period.minutes = first_time_period.minutes - 1;
        first_time_period.second = first_time_period.second + 60;
    }
    if (second_time_period.minutes > first_time_period.minutes)
    {
        first_time_period.hours = first_time_period.hours - 1;
        first_time_period.minutes = first_time_period.minutes + 60;
    }
    subtract.hours = (first_time_period.hours) - (second_time_period.hours);
    subtract.minutes = (first_time_period.minutes) - (second_time_period.minutes);
    subtract.second = (first_time_period.second) - (second_time_period.second);
    return subtract;
}

int main(void)
{
    time_periods time_one = {12, 4, 30};
    time_periods time_two = {9, 3, 45};
    time_periods total = difference_between_two_time_period(time_one, time_two);
    printf("%i hours | %i minutes | %.2f seconds |\n", total.hours, total.minutes, total.second);
    return 0;
}
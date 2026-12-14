class Time_period:
    def __init__(self,hour, minutes, second):
        self.hour = hour
        self.minutes = minutes
        self.second = second

def difference_between_time_period(first_time_period, second_time_period):
    subtract = []
    if second_time_period.second > first_time_period.second:
        first_time_period.minutes = first_time_period.minutes - 1
        first_time_period.second = first_time_period.second + 60
    if(second_time_period.minutes > first_time_period.minutes):
        first_time_period.hour = first_time_period.hour - 1
        first_time_period.minutes = first_time_period.minutes + 60
    subtract.append(first_time_period.hour - second_time_period.hour)
    subtract.append(first_time_period.minutes - second_time_period.minutes)
    subtract.append(first_time_period.second - second_time_period.second)
    return subtract

first_time_period = Time_period(5, 30, 45)
second_time_period = Time_period(3, 20, 15)
result = difference_between_time_period(first_time_period, second_time_period)
print(f"Difference between two time periods: {result[0]} hour(s) {result[1]} minute(s) {result[2]} second(s)")

class Dimension:
    def __init__(self,feet,inch):
        self.feet = feet
        self.inch = inch

def add_distance(feet1, feet2, inch1, inch2):
    total = Dimension(feet1 + feet2, inch1 + inch2)
    while total.inch >= 12:
        total.inch -= 12
        total.feet += 1
    return total

total = add_distance(5, 3, 8, 10)
print(f"Total Distance: {total.feet} feet and {total.inch} inch")

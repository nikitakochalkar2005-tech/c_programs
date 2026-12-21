from operator import index


class Movie:
    def __init__(self, movie_name, movie_release_date, movie_rating,  movie_release_year, movie_release_month=None):
        self.movie_name = movie_name
        self.movie_release_date = movie_release_date
        self.movie_release_month = movie_release_month
        self.movie_release_year = movie_release_year
        self.movie_rating = movie_rating

def store_data_in_structures_dynamically(number_of_movie):
    new_movie_name = [None]* number_of_movie
    for index in range(number_of_movie):
        movie_name = input("Enter movie name: ")
        movie_release_date = int(input("Enter movie release date: "))
        movie_release_month = int(input("Enter movie release month: "))
        movie_release_year = int(input("Enter movie release year:"))
        movie_rating = float(input("Enter movie rating: "))
        new_movie_name[index] = Movie(movie_name, movie_release_date, movie_rating, movie_release_year, movie_release_month)

    return new_movie_name

output = input("enter a number movies you seen\n");
number_of_movie = int(output)
new_movie_name = store_data_in_structures_dynamically(number_of_movie);
for index in range(number_of_movie):
     print("---------------------------------------------------")
     print("movie details of movie number: ", index + 1)
     print(" movie name: ", new_movie_name[index].movie_name)
     print(" movie release date: ", new_movie_name[index].movie_release_date)
     print(" movie release month: ", new_movie_name[index].movie_release_month)
     print(" movie release year: ", new_movie_name[index].movie_release_year)
     print(" movie rating: ", new_movie_name[index].movie_rating)
    

#include <stdio.h>
#include <stdlib.h>
typedef struct store_data_in_structure_dynamically
{
    char movie_name[50];
    int release_date;
    int release_month;
    int release_year;
    double rating;
} Movie;

/**
 * @brief this function store data in structure in dynamically
 * @param number_of_movie: kitani movie dekhi hai
 * @return void: void return karana hai
 */

Movie *store_data_in_structure_dynamically(int number_of_movie)
{
    Movie *new_movie_name = (Movie *)malloc(number_of_movie * sizeof(Movie));
    if (new_movie_name == nullptr)
    {
        printf("memory allocation failed\n");
        return 0;
    }
    for (int index = 0; index < number_of_movie; index++)
    {
        printf("========= movie number = %d ===============\n", index + 1);
        printf("enter a movie name:\n");
        scanf(" %s", new_movie_name[index].movie_name);
        printf("enter a movie release date:\n");
        scanf("%d", &new_movie_name[index].release_date);
        printf("enter a movie release month:\n");
        scanf("%d", &new_movie_name[index].release_month);
        printf("enter a movie release year:\n");
        scanf("%d", &new_movie_name[index].release_year);
        printf("enter a movie rating\n");
        scanf("%lf", &new_movie_name[index].rating);
    }
    return new_movie_name;
}

int main(void)
{
    int number_of_movie;
    printf("enter a number of movie you seen:\n");
    scanf("%d", &number_of_movie);
    Movie *new_movie_name = store_data_in_structure_dynamically(number_of_movie);
    for (int index = 0; index < number_of_movie; index++)
    {
        printf("========= movie number = %d ===============\n", index + 1);
        printf("movie name: %s\n", new_movie_name[index].movie_name);
        printf("movie release date: %d\n", new_movie_name[index].release_date);
        printf("movie release month: %d\n", new_movie_name[index].release_month);
        printf("movie release year: %d\n", new_movie_name[index].release_year);
        printf("movie rating: %.2lf\n", new_movie_name[index].rating);
    }
    return 0;
}

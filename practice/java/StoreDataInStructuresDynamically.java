
import java.util.Scanner;

class Data {

    String movieName;
    int movieYear;
    int movieDate;
    int movieMonth;
    int movieRating;
}

class StoreDataInStructuresDynamically {

    static Data[] storeData(int numberOfMovies, Scanner scanner) {
        Data[] movies = new Data[numberOfMovies];

        for (int index = 0; index < numberOfMovies; index++) {
            System.out.println("Enter the name of movie " + (index + 1) + ":");
            String movieName = scanner.nextLine();

            System.out.println("Enter the year of the movie:");
            int movieYear = scanner.nextInt();

            System.out.println("Enter the date of the movie:");
            int movieDate = scanner.nextInt();

            System.out.println("Enter the month of the movie:");
            int movieMonth = scanner.nextInt();

            System.out.println("Enter the rating of the movie:");
            int movieRating = scanner.nextInt();

            scanner.nextLine();
            Data movie = new Data();
            movie.movieName = movieName;
            movie.movieYear = movieYear;
            movie.movieDate = movieDate;
            movie.movieMonth = movieMonth;
            movie.movieRating = movieRating;
            movies[index] = movie;
        }

        return movies;
    }

    public static void main(String[] args) {
        try (Scanner scanner = new Scanner(System.in)) {
            System.out.println("Enter the number of movies:");
            int numberOfMovies = scanner.nextInt();
            scanner.nextLine();

            if (numberOfMovies < 0) {
                System.out.println("The number of movies cannot be negative.");
                return;
            }

            Data[] movies = storeData(numberOfMovies, scanner);

            for (int index = 0; index < movies.length; index++) {
                Data movie = movies[index];
                System.out.println("======================= Movie " + (index + 1) + "=========================================:");
                System.out.println("Name: " + movie.movieName);
                System.out.println("Year: " + movie.movieYear);
                System.out.println("Date: " + movie.movieDate);
                System.out.println("Month: " + movie.movieMonth);
                System.out.println("Rating: " + movie.movieRating);
            }
        }
    }
}

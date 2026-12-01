/*
 * Movie rental manager using a struct and vector: add, search and list movies.
 *
 * Eduvos, ITPPA1-44
 * Author: Suhail Parker
 */
#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Movie structure
struct Movie {
    string title;
    string director;
    string genre;
    bool availability;
};

// Function prototypes
void addMovie(vector<Movie>& movies);
void searchMovie(const vector<Movie>& movies);
void viewAllMovies(const vector<Movie>& movies);
void displayMenu();

int main() {
    vector<Movie> movies;
    int choice;

    do {
        displayMenu();
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            addMovie(movies);
            break;
        case 2:
            searchMovie(movies);
            break;
        case 3:
            viewAllMovies(movies);
            break;
        case 4:
            cout << "Thank you for using the program. Goodbye!" << endl;
            break;
        default:
            cout << "Invalid choice. Please try again." << endl;
        }
    } while (choice != 4);

    return 0;
}

// Function to display the menu
void displayMenu() {
    cout << "\nMovie Rental Management Menu:\n";
    cout << "1. Add movie\n";
    cout << "2. Search movie\n";
    cout << "3. View all movies\n";
    cout << "4. Exit\n";
}

// Function to add a movie
void addMovie(vector<Movie>& movies) {
    Movie newMovie;
    cout << "Enter movie title: ";
    cin.ignore(); // To clear the buffer
    getline(cin, newMovie.title);
    cout << "Enter director: ";
    getline(cin, newMovie.director);
    cout << "Enter genre: ";
    getline(cin, newMovie.genre);
    cout << "Is the movie available (yes/no)? ";
    string availability;
    cin >> availability;
    newMovie.availability = (availability == "yes" || availability == "Yes");

    movies.push_back(newMovie);
    cout << "Movie added successfully!" << endl;
}

// Function to search for a movie
void searchMovie(const vector<Movie>& movies) {
    if (movies.empty()) {
        cout << "No movies available to search." << endl;
        return;
    }

    cout << "Enter movie title to search: ";
    cin.ignore(); // To clear the buffer
    string searchTitle;
    getline(cin, searchTitle);

    bool found = false;
    for (const auto& movie : movies) {
        if (movie.title == searchTitle) {
            cout << "Movie found!\n";
            cout << "Title: " << movie.title << endl;
            cout << "Director: " << movie.director << endl;
            cout << "Genre: " << movie.genre << endl;
            cout << "Availability: " << (movie.availability ? "Yes" : "No") << endl;
            found = true;
            break;
        }
    }

    if (!found) {
        cout << "Movie not found." << endl;
    }
}

// Function to view all movies
void viewAllMovies(const vector<Movie>& movies) {
    if (movies.empty()) {
        cout << "No movies available." << endl;
        return;
    }

    cout << "Movies in the system:\n";
    for (const auto& movie : movies) {
        cout << "Title: " << movie.title << endl;
        cout << "Director: " << movie.director << endl;
        cout << "Genre: " << movie.genre << endl;
        cout << "Availability: " << (movie.availability ? "Yes" : "No") << endl;
        cout << "------------------------" << endl;
    }
}

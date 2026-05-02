#pragma once
#include <vector>
#include "movie.h"
using namespace std;

// To add more movies:  add a line inside loadDefaults()
// To add a new genre:  just use a new genre string, e.g. "Horror", "Sci-Fi"
//
// Example:
//   movies.push_back(movie("Inception",    "Sci-Fi",  8.8));
//   movies.push_back(movie("The Conjuring","Horror",  7.5));

class MovieDbs {
    vector<movie> movies;
public:
    void addMovie(const movie& m) {
        movies.push_back(m);
    }

    void loadDefaults() {
        // ── Comedy ──────────────────────────────────────
        movies.push_back(movie("The Hangover",      "Comedy", 7.7));
        movies.push_back(movie("Superbad",          "Comedy", 7.6));
        movies.push_back(movie("Home Alone",        "Comedy", 7.7));

        // ── Action ──────────────────────────────────────
        movies.push_back(movie("The Dark Knight",   "Action", 9.0));
        movies.push_back(movie("Mad Max: Fury Road","Action", 8.1));
        movies.push_back(movie("John Wick",         "Action", 7.4));

        // ── Add more genres/movies below this line ──────
    }

    vector<movie> getByGenre(const string& genre) const {
        vector<movie> result;
        for (const movie& m : movies)
            if (m.getGenre() == genre)
                result.push_back(m);
        return result;
    }

    const vector<movie>& getAllMovies() const {
        return movies;
    }
};

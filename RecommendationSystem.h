#pragma once
#include <iostream>
#include <vector>
#include <algorithm>
#include "MovieDbs.h"
#include "User.h"
using namespace std;

class RecommendationSystem {
    const MovieDbs& db;
public:
    RecommendationSystem(const MovieDbs& db) : db(db) {}

    // Recommend movies in user's genre, sorted highest IMDb first
    void recommendForUser(const User& user) const {
        cout << "--- Recommendations for " << user.getName()
             << " (" << user.getChoosenGenre() << ") ---" << endl;
        vector<movie> matches = db.getByGenre(user.getChoosenGenre());
        sort(matches.begin(), matches.end(), [](const movie& a, const movie& b) {
            return a.getIMDbRating() > b.getIMDbRating();
        });
        for (const movie& m : matches)
            cout << m.getTitle() << "  (IMDb: " << m.getIMDbRating() << ")" << endl;
    }

    // Recommend movies in user's genre with IMDb rating above minRating
    void recommendAboveRating(const User& user, double minRating) const {
        vector<movie> matches = db.getByGenre(user.getChoosenGenre());
        vector<movie> filtered;
        for (const movie& m : matches)
            if (m.getIMDbRating() > minRating)
                filtered.push_back(m);
        sort(filtered.begin(), filtered.end(), [](const movie& a, const movie& b) {
            return a.getIMDbRating() > b.getIMDbRating();
        });
        cout << "--- " << user.getChoosenGenre() << " Movies above IMDb "
             << minRating << " for " << user.getName() << " ---" << endl;
        if (filtered.empty())
            cout << "No movies found above that rating." << endl;
        else
            for (const movie& m : filtered)
                cout << m.getTitle() << "  (IMDb: " << m.getIMDbRating() << ")" << endl;
    }

    // Display all movies across all genres, sorted highest IMDb first
    void displayAllSortedByRating() const {
        vector<movie> sorted = db.getAllMovies();
        sort(sorted.begin(), sorted.end(), [](const movie& a, const movie& b) {
            return a.getIMDbRating() > b.getIMDbRating();
        });
        cout << "--- All Movies (Top to Bottom by IMDb Rating) ---" << endl;
        for (const movie& m : sorted)
            cout << m.getTitle() << "  [" << m.getGenre() << "]  (IMDb: " << m.getIMDbRating() << ")" << endl;
    }
};

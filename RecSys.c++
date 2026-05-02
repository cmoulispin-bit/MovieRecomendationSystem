#include "RecommendationSystem.h"

int main() {
    MovieDbs db;
    db.loadDefaults();
    RecommendationSystem rec(db);

    string name, genre;
    double minRating;

    cout << "Enter your name: ";
    getline(cin, name);

    cout << "Enter preferred genre (Comedy / Action): ";
    getline(cin, genre);

    cout << "Enter minimum IMDb rating (0 for all): ";
    cin >> minRating;

    User user(name, genre, minRating);

    cout << endl;
    if (minRating > 0.0)
        rec.recommendAboveRating(user, minRating);
    else
        rec.recommendForUser(user);

    return 0;
}

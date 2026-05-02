#pragma once
#include <string>
using namespace std;

class movie {
    protected:
        string title;
        string genre;
        double IMDbRating;
    public:
        movie(string title, string genre, double IMDbRating) {
            this->title = title;
            this->genre = genre;
            this->IMDbRating = IMDbRating;
        }
        string getTitle() const { return title; }
        string getGenre() const { return genre; }
        double getIMDbRating() const { return IMDbRating; }
};

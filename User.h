#pragma once
#include <string>
using namespace std;

class User {
    protected:
        string name;
        string choosenGenre;
        double chooseRating;
    public:
        User(string name, string choosenGenre, double chooseRating) {
            this->name = name;
            this->choosenGenre = choosenGenre;
            this->chooseRating = chooseRating;
        }
        User() : name(""), choosenGenre(""), chooseRating(0.0) {}

        string getName() const { return name; }
        string getChoosenGenre() const { return choosenGenre; }
        double getChooseRating() const { return chooseRating; }
};

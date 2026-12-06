#ifndef MOVIE_H
#define MOVIE_H

#include <string>

class Movie {
private:
    int id;
    std::string title;
    std::string genre;
    int duration;
    std::string ageRating;

public:
    Movie(int i, std::string t, std::string g, int d, std::string r);

    int getId() const;

    std::string getTitle() const;
    void setTitle(const std::string& t);

    std::string getGenre() const;
    void setGenre(const std::string& g);

    int getDuration() const;
    void setDuration(int d);

    std::string getAgeRating() const;
    void setAgeRating(const std::string& r);

    void display() const;
};

#endif
    
#include "../include/Movie.h"

#include <iostream>
#include <stdexcept>

Movie::Movie(int i, std::string t, std::string g, int d, std::string r)
    : id(i), title(t), genre(g), duration(d), ageRating(r) {
    if (id <= 0) {
        throw std::invalid_argument("Movie ID must be positive.");
    }
    if (title.empty()) {
        throw std::invalid_argument("Movie title must not be empty.");
    }
    if (genre.empty()) {
        throw std::invalid_argument("Movie genre must not be empty.");
    }
    if (duration <= 0) {
        throw std::invalid_argument("Movie duration must be positive.");
    }
    if (ageRating.empty()) {
        throw std::invalid_argument("Movie age rating must not be empty.");
    }
}

int Movie::getId() const {
    return id;
}

std::string Movie::getTitle() const {
    return title;
}

void Movie::setTitle(const std::string& t) {
    if (t.empty()) {
        throw std::invalid_argument("Movie title must not be empty.");
    }
    title = t;
}

std::string Movie::getGenre() const {
    return genre;
}

void Movie::setGenre(const std::string& g) {
    if (g.empty()) {
        throw std::invalid_argument("Movie genre must not be empty.");
    }
    genre = g;
}

int Movie::getDuration() const {
    return duration;
}

void Movie::setDuration(int d) {
    if (d <= 0) {
        throw std::invalid_argument("Movie duration must be positive.");
    }
    duration = d;
}

std::string Movie::getAgeRating() const {
    return ageRating;
}

void Movie::setAgeRating(const std::string& r) {
    if (r.empty()) {
        throw std::invalid_argument("Movie age rating must not be empty.");
    }
    ageRating = r;
}

void Movie::display() const {
    std::cout << "Movie ID: " << id << '\n'
         << "Title: " << title << '\n'
         << "Genre: " << genre << '\n'
         << "Duration: " << duration << " minutes\n"
         << "Age rating: " << ageRating << '\n';
}
#pragma once
#include <iostream>
#include <string>
class Content {
protected:
    std::string title;
    int year;
    double rating;
public:
    Content(const std::string& title, int year, double rating);
    std::string getTitle() const;
    int getYear() const;
    double getRating() const;
    bool operator<(const Content& other) const;
    friend std::ostream& operator<<(std::ostream& os, const Content& c);
};
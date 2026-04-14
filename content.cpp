#include "content.h"
Content::Content(const std::string& title, int year, double rating)
    : title(title), year(year), rating(rating) {
}
std::string Content::getTitle() const {return title;}
int Content::getYear() const {return year;}
double Content::getRating() const {return rating;}
bool Content::operator<(const Content& other) const {return rating < other.rating;}
std::ostream& operator<<(std::ostream& os, const Content& c) {
    os << c.title << "(" << c.year << ") - " << c.rating;
    return os;
}
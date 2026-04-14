#include <iostream>
#include <vector>
#include <algorithm>
#include "movie.h"
#include "tvseries.h"
int main() {
    // - Movie 객체 생성 -
    std::vector<Movie> movies;
    movies.push_back(Movie("Parasite", 2019, 8.6, 132));
    movies.push_back(Movie("Inception", 2010, 8.8, 148));
    movies.push_back(Movie("Interstellar", 2014, 8.7, 160));
    std::vector<TVseries> series;
    series.push_back(TVseries("Breaking Bad", 2008, 9.5, 62));
    series.push_back(TVseries("Squid Game", 2021, 8.0, 9));
    series.push_back(TVseries("Dark", 2017, 8.8, 26));
    std::sort(movies.begin(), movies.end());
    std::sort(series.begin(), series.end());
    // -Content의 operator<< 로 출력-
    std::cout << "=== Movies (rating 오름차순) ===" << std::endl;
    for (const auto& m : movies) {
        std::cout << "  " << m
                  << "  [" << m.getRuntime() << "분]" << std::endl;
    }
    std::cout << std::endl;
    std::cout << "=== TV Series (rating 오름차순) ===" << std::endl;
     for (const auto& s : series) {
        std::cout << "  " << s
                  << "  [" << s.getEpisodes() << "화]" << std::endl;
    }
    return 0;
}
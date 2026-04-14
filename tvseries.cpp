#include "tvseries.h"
TVseries::TVseries(const std::string& title, int year, double rating, int episodes)
    : Content(title, year, rating),  // 부모 생성자 호출
      episodes(episodes) {    // 자신의 멤버 초기화
}
int TVseries::getEpisodes() const {return episodes;}
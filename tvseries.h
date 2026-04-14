#pragma once
#include "content.h"
class TVseries : public Content {
private:
    int episodes;  // 에피소드 수
public:
    TVseries(const std::string& title, int year, double rating, int episodes);
    int getEpisodes() const;
};
#pragma once
#include "content.h"
class Movie : public Content {
private:
    int runtime;  // 상영 시간 (분)
public:
    Movie(const std::string& title, int year, double rating, int runtime);
    int getRuntime() const;
};
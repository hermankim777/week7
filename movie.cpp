#include "movie.h"
Movie::Movie(const std::string& title, int year, double rating, int runtime)
    : Content(title, year, rating),  // 부모 생성자 호출
      runtime(runtime) {             // 자신의 멤버 초기화
}
int Movie::getRuntime() const {return runtime;}

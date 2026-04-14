CXX      = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -g
TARGET   = week7_app
SRCS     = main.cpp content.cpp movie.cpp tvseries.cpp 
OBJS     = $(SRCS:.cpp=.o)

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $@ $^

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@
run: $(TARGET)
	./$(TARGET)
valgrind: $(TARGET)
	valgrind --leak-check=full ./$(TARGET)
clean:
	rm -f $(OBJS) $(TARGET)
# -의존성-
main.o:      main.cpp movie.h tvseries.h content.h
content.o:   content.cpp content.h
movie.o:     movie.cpp movie.h content.h
tvseries.o:  tvseries.cpp tvseries.h content.h

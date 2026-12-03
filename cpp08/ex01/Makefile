CXX = c++
CXXFLAGS = -Wall -Wextra -Werror
NAME = span
SRC = main.cpp Span.cpp

all: $(NAME)

$(NAME): $(SRC)
	$(CXX) $(CXXFLAGS) $(SRC) -o $(NAME)

clean:
	rm -f $(NAME)

fclean: clean

re: fclean all

.PHONY: all clean fclean re
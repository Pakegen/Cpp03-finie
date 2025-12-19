NAME= FragTrap

CC= c++

CFLAGS = -Wall -Werror -Wextra -std=c++98 -I inc

INC =	inc/ClapTrap.hpp\
		inc/ScavTrap.hpp\
		inc/FragTrap.hpp

SRCS =	src/ClapTrap.cpp\
		src/ScavTrap.cpp\
		src/FragTrap.cpp\
		src/main.cpp

OBJDIR = obj

OBJS = $(SRCS:src/%.cpp=$(OBJDIR)/%.o)

all: $(NAME)

$(NAME):$(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

$(OBJDIR)/%.o: src/%.cpp $(INC) | $(OBJDIR)
	$(CC) -c $(CFLAGS) $< -o $@

$(OBJDIR):
	mkdir -p $(OBJDIR)

clean:
	rm -f $(OBJS)
	rm -rf $(OBJDIR)

fclean: clean
	rm -f $(NAME)

re : fclean all

.PHONY: clean fclean re

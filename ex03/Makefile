NAME	= a.out
OBJ_DIR	= objs/
CC		= c++
CFLAGS	= -Wall -Wextra -Werror -std=c++98


SRCS	= Main.cpp Bureaucrat.cpp AForm.cpp ShrubberyCreationForm.cpp RobotomyRequestForm.cpp PresidentialPardonForm.cpp Intern.cpp
OBJS	= $(addprefix $(OBJ_DIR), $(SRCS:.cpp=.o))

all: $(NAME)

$(NAME): $(OBJS)
	@$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

$(OBJ_DIR)%.o: %.cpp | obj_mkdir
	@$(CC) $(CFLAGS) -c $< -o $@

clean:
	@rm -rf $(OBJ_DIR)

fclean: clean
	@rm -f $(NAME)

obj_mkdir:
	@mkdir -p $(OBJ_DIR)

re: fclean all

.PHONY: all clean fclean re
NAME        = multiple_forms
CC          = c++
CFLAGS      = -Wall -Wextra -Werror -std=c++98
RM          = rm -rf

# Liste exhaustive des sources pour l'ex02
SRCS        = main.cpp \
              Bureaucrat.cpp \
              AForm.cpp \
              ShrubberyCreationForm.cpp \
              RobotomyRequestForm.cpp \
              PresidentialPardonForm.cpp

OBJS        = $(SRCS:.cpp=.o)

# Couleurs pour le terminal
GREEN       = \033[0;32m
RED         = \033[0;31m
RESET       = \033[0m

all: $(NAME)

$(NAME): $(OBJS)
	@$(CC) $(CFLAGS) $(OBJS) -o $(NAME)
	@echo "$(GREEN)Compilation de $(NAME) réussie !$(RESET)"

%.o: %.cpp Bureaucrat.hpp AForm.hpp ShrubberyCreationForm.hpp RobotomyRequestForm.hpp PresidentialPardonForm.hpp
	@$(CC) $(CFLAGS) -c $< -o $@

clean:
	@$(RM) $(OBJS)
	@echo "$(RED)Fichiers objets supprimés.$(RESET)"

fclean: clean
	@$(RM) $(NAME)
	@$(RM) *_shrubbery
	@echo "$(RED)Exécutable et fichiers arbustes supprimés.$(RESET)"

re: fclean all

.PHONY: all clean fclean re